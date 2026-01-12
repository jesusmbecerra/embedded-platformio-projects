#include <Arduino.h>

void setup() {
  pinMode(LED_BUILTIN, OUTPUT);
}

void loop() {
  digitalWrite(LED_BUILTIN, HIGH);
  delay(250); // Parpadeo muy rápido para notar la diferencia
  digitalWrite(LED_BUILTIN, LOW);
  delay(250);
}