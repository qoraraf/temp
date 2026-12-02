// PROJECT 5: HEAT ALARM
// Beeps when the temperature goes above the limit.
#include <DHT.h>

// ========== CHANGE ME! ==========
const int HOT_LIMIT = 10;      // beep when it is warmer than this (degrees C)
const int BEEP_TONE = 2000;    // the alarm sound: 200 = low, 3000 = high
// ================================

// Pins (they match the wires, no need to change)
const int DHT_PIN = 2;
const int BUZZER_PIN = 8;

DHT sensor(DHT_PIN, DHT11);

void setup() {
  pinMode(BUZZER_PIN, OUTPUT);
  Serial.begin(9600);
  sensor.begin();
}

void loop() {
  float temp = sensor.readTemperature();    // read the temperature

  if (isnan(temp)) {                          // no answer from the sensor?
    Serial.println("Can't read the sensor. Check the wires!");
    delay(2000);
    return;
  }

  Serial.print("Temperature: ");
  Serial.print(temp);
  Serial.println(" C");                       // see it in Tools > Serial Monitor

  if (temp > HOT_LIMIT) {
    tone(BUZZER_PIN, BEEP_TONE, 300);         // too hot: BEEP!
  } else {
    noTone(BUZZER_PIN);                       // ok: quiet
  }
  delay(1000);                                // the DHT11 likes 1 second rest
}
