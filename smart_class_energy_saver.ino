// Smart Class Energy Saver - main program
#include "config.h"
#include "sensors.h"
#include "relays.h"

void setup() {
  Serial.begin(9600);
  setupRelays();
  setupSensors();
  Serial.println("Ready");
}

void loop() {
  bool present = isOccupied();
  int light = readLight();
  bool dark = light < DARK_THRESHOLD;

  setLight(present && dark);
  setFan(present);

  Serial.print("Occupied: ");
  Serial.print(present);
  Serial.print("  Light level: ");
  Serial.println(light);

  delay(500);
}
