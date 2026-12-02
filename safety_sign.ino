// PROJECT 1: SAFETY SIGN
// Blue and red lights flash one after the other.

// ========== CHANGE ME! ==========
const int FLASH_TIME = 300;   // how long each light stays on, in milliseconds
                              // 1000 = 1 second, 100 = super fast
// ================================

// Pins (they match the wires, no need to change)
const int BLUE_PIN = 10;
const int RED_PIN = 9;

void setup() {
  pinMode(BLUE_PIN, OUTPUT);
  pinMode(RED_PIN, OUTPUT);
}

void loop() {
  digitalWrite(BLUE_PIN, HIGH);   // blue ON
  digitalWrite(RED_PIN, LOW);     // red OFF
  delay(FLASH_TIME);              // wait

  digitalWrite(BLUE_PIN, LOW);    // blue OFF
  digitalWrite(RED_PIN, HIGH);    // red ON
  delay(FLASH_TIME);              // wait
}
