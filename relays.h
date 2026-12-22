// Light and fan control
#pragma once
#include "config.h"

void setupRelays() {
  digitalWrite(LIGHT_PIN, RELAY_OFF);
  digitalWrite(FAN_PIN, RELAY_OFF);
  pinMode(LIGHT_PIN, OUTPUT);
  pinMode(FAN_PIN, OUTPUT);
}

void setLight(bool on) {
  digitalWrite(LIGHT_PIN, on ? RELAY_ON : RELAY_OFF);
}

void setFan(bool on) {
  digitalWrite(FAN_PIN, on ? RELAY_ON : RELAY_OFF);
}
