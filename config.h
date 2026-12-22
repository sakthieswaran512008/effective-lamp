// Pin numbers and settings
#pragma once
#include <Arduino.h>

const int PIR_PIN = 2;
const int LDR_PIN = A0;
const int LIGHT_PIN = 8;
const int FAN_PIN = 9;

// Most relay modules are active LOW. If yours works the other way, swap these.
const int RELAY_ON = LOW;
const int RELAY_OFF = HIGH;

const int DARK_THRESHOLD = 500;          // tune using the Serial Monitor
const unsigned long OFF_DELAY = 30000UL; // 30 seconds (for demo)
