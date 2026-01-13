#include <Arduino.h>



void setup() {
  Serial.begin(115200);
  delay(500);
  Serial.println("Starting");
}

void loop() {
  digitalWrite(RGB_BUILTIN, (millis() / 1000) % 2);
}
