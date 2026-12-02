// PROJECT 3: WAVE A FLAG
// The servo swings the flag from one side to the other.
#include <Servo.h>

// ========== CHANGE ME! ==========
const int LEFT_ANGLE = 45;     // how far it goes one way (0 to 180)
const int RIGHT_ANGLE = 135;   // how far it goes the other way (0 to 180)
const int STEP_WAIT = 10;      // pause between tiny moves (milliseconds)
                               // small number = FAST wave, big number = slow
// ================================

// Pin (it matches the wire, no need to change)
const int SERVO_PIN = 9;

Servo flag;

void setup() {
  flag.attach(SERVO_PIN);
}

void loop() {
  // swing one way...
  for (int angle = LEFT_ANGLE; angle <= RIGHT_ANGLE; angle++) {
    flag.write(angle);
    delay(STEP_WAIT);
  }
  // ...and back again
  for (int angle = RIGHT_ANGLE; angle >= LEFT_ANGLE; angle--) {
    flag.write(angle);
    delay(STEP_WAIT);
  }
}
