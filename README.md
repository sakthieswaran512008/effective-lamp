# Smart Class Energy Saver

## Problem
Lights and fans are often left on in empty classrooms, wasting electricity.

## Solution
An Arduino system that controls them automatically:

- Fan turns ON when motion is detected
- Light turns ON when motion is detected **and** the room is dark
- Both turn OFF after 30 seconds without motion (demo setting)

## Components
- Arduino Uno
- PIR motion sensor (HC-SR501)
- LDR and 10k ohm resistor
- 2-channel relay module
- LED (light) and small DC fan or second LED, with a suitable power supply
- Jumper wires and breadboard

## Connections
| Part | Arduino pin |
|---|---|
| PIR OUT | D2 |
| LDR and resistor junction | A0 |
| Relay IN1 (light) | D8 |
| Relay IN2 (fan) | D9 |
| PIR VCC, relay VCC | 5V |
| All grounds | GND |

LDR wiring: 5V -> LDR -> A0 -> 10k resistor -> GND

## Files
| File | Purpose |
|---|---|
| `smart_class_energy_saver.ino` | Main program |
| `config.h` | Pins and settings |
| `sensors.h` | PIR and LDR reading |
| `relays.h` | Light and fan control |
| `README.md` | Project documentation |

## How to run
1. Put all code files in one folder named `smart_class_energy_saver`, then open the `.ino` file in Arduino IDE.
2. Select Board: Arduino Uno and the correct port.
3. Upload, then open Serial Monitor at 9600 baud.
4. Wait 30 seconds for the PIR sensor to warm up.
5. Adjust `DARK_THRESHOLD` based on the light readings.

## Safety
Use only low-voltage loads for this prototype. Do not connect 230V mains without a qualified electrician.

## Future scope
- ESP32 with a mobile dashboard
- Energy usage tracking
- Temperature-based fan control

## Team
- Member 1: sakthi eswaran S
- Member 2: athish p u
- Member 3: sathishkumar s
- Member 4: gowtham m
- Member 5: dharanidharan a
