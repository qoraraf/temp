// PROJECT 4: PARKING BEEPER
// The closer the car, the faster the beeps.

// ========== CHANGE ME! ==========
const int START_DISTANCE = 50;  // start beeping when closer than this (cm)
const int STOP_DISTANCE = 5;    // closer than this = one long beep: STOP! (cm)
const int BEEP_TONE = 1000;     // the sound: 200 = low, 3000 = high and squeaky
// ================================

// Pins (they match the wires, no need to change)
const int TRIG_PIN = 7;
const int ECHO_PIN = 6;
const int BUZZER_PIN = 8;

void setup() {
  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);
  pinMode(BUZZER_PIN, OUTPUT);
  Serial.begin(9600);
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
  Serial.println(distance);         // see it in Tools > Serial Monitor

  if (distance < STOP_DISTANCE) {
    tone(BUZZER_PIN, BEEP_TONE);    // STOP! one long beep
    delay(50);
  } else if (distance < START_DISTANCE) {
    tone(BUZZER_PIN, BEEP_TONE, 50);  // a short beep
    delay(distance * 10);             // closer = shorter wait = faster beeps
  } else {
    noTone(BUZZER_PIN);             // far away: quiet
    delay(50);
  }
}
