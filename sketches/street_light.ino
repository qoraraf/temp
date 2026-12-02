// PROJECT 6: STREET LIGHT
// Dark = lamp ON. Bright = lamp OFF.

// ========== CHANGE ME! ==========
const int LIGHT_LEVEL = 500;   // light number from 0 (dark) to 1023 (very bright)
                               // brighter than this = daytime = lamp OFF
// ================================

// Pins (they match the wires, no need to change)
const int LDR_PIN = A0;
const int LAMP_PIN = 9;

void setup() {
  pinMode(LAMP_PIN, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int light = analogRead(LDR_PIN);   // how bright is it?
  Serial.println(light);             // see it in Tools > Serial Monitor

  if (light > LIGHT_LEVEL) {
    digitalWrite(LAMP_PIN, LOW);     // bright: lamp OFF
  } else {
    digitalWrite(LAMP_PIN, HIGH);    // dark: lamp ON
  }
  delay(200);
}
