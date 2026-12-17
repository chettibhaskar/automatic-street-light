#include <Arduino.h>

const int LDR_PIN = 34;
const int LED_PINS[] = {2, 4, 16, 17};
const int ON_LEVEL = 2500;
const int OFF_LEVEL = 1800;
bool isDark = false;

void setup() {
  Serial.begin(115200);
  for (int pin : LED_PINS) pinMode(pin, OUTPUT);
}

void loop() {
  int lightValue = analogRead(LDR_PIN);

  if (lightValue > ON_LEVEL) isDark = true;
  else if (lightValue < OFF_LEVEL) isDark = false;

  for (int pin : LED_PINS) digitalWrite(pin, isDark ? HIGH : LOW);

  Serial.print("v4 LDR: ");
  Serial.print(lightValue);
  Serial.println(isDark ? "  Lights ON" : "  Lights OFF");
  delay(500);
}