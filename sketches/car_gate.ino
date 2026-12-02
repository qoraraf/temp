// PROJECT 2: GATE OPENS FOR A CAR
// The distance sensor sees a car, the servo lifts the gate.
#include <Servo.h>

// ========== CHANGE ME! ==========
const int CAR_DISTANCE = 15;   // open when a car is closer than this (cm)
const int GATE_DOWN = 0;       // angle when the gate is closed (0 to 180)
const int GATE_UP = 90;        // angle when the gate is open (0 to 180)
const int OPEN_TIME = 3000;    // how long the gate stays open (1000 = 1 second)
// ================================

// Pins (they match the wires, no need to change)
const int TRIG_PIN = 7;
const int ECHO_PIN = 6;
const int SERVO_PIN = 9;

Servo gate;

void setup() {
  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);
  gate.attach(SERVO_PIN);
  gate.write(GATE_DOWN);         // start with the gate closed
  Serial.begin(9600);            // so we can see the distance
}

// Ask the sensor how far away the car is (in cm)
int readDistance() {
  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG_PIN, HIGH);         // send a "ping" sound
  delayMicroseconds(10);
  digitalWrite(TRIG_PIN, LOW);
  long echoTime = pulseIn(ECHO_PIN, HIGH, 30000);  // wait for the echo
  if (echoTime == 0) return 999;        // no echo = nothing there
  return echoTime / 58;                 // turn the time into cm
}

void loop() {
  int distance = readDistance();
  Serial.println(distance);      // see it in Tools > Serial Monitor

  if (distance < CAR_DISTANCE) {
    gate.write(GATE_UP);         // a car! lift the gate
    delay(OPEN_TIME);            // let the car drive through
  } else {
    gate.write(GATE_DOWN);       // no car: close the gate
  }
  delay(100);
}
