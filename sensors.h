// PIR and LDR reading
#pragma once
#include "config.h"

unsigned long lastMotion = 0;
bool occupied = false;

void setupSensors() {
  pinMode(PIR_PIN, INPUT);
  Serial.println("Warming up PIR sensor...");
  delay(30000);
}

// True while someone is in the room (until OFF_DELAY passes without motion)
bool isOccupied() {
  if (digitalRead(PIR_PIN) == HIGH) {
    occupied = true;
    lastMotion = millis();
  } else if (occupied && millis() - lastMotion >= OFF_DELAY) {
    occupied = false;
  }
  return occupied;
}

int readLight() {
  return analogRead(LDR_PIN);
}
