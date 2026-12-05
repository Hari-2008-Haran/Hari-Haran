# Automatic Night Lamp using LDR Sensor

## Objective
Build a simple automatic lamp that reads the surrounding light level using an LDR (photoresistor) sensor and switches an LED on or off.

## Components
- Arduino UNO
- Photoresistor (LDR) sensor module
- Red LED
- 220 ohm resistor
- Wokwi online simulator (no physical hardware required)

## Working principle
The Arduino reads the sensor's analog output on pin A0 every 500 milliseconds. The program compares the reading with a threshold (600). When the reading is above the threshold, the LED on pin D9 turns on; otherwise, it turns off.

**Calibration note:** Sensor readings and their direction can vary. Run the simulation, open Serial Monitor, compare readings in bright and dark conditions, and adjust `DARK_THRESHOLD` or reverse `>` to `<` if needed.

## Wiring
| Sensor / component pin | Arduino connection |
|---|---|
| LDR VCC | 5V |
| LDR GND | GND |
| LDR AO | A0 |
| LED anode (A) | D9 through 220 ohm resistor |
| LED cathode (C) | GND |

The `diagram.json` file contains the Wokwi circuit layout and connections.

## Files
- `sketch.ino` - Arduino program
- `diagram.json` - Wokwi wiring diagram

## How to run in Wokwi
1. Open https://wokwi.com/projects/new/arduino-uno
2. Replace the code in `sketch.ino` with the contents of this repository's `sketch.ino`.
3. Open `diagram.json` in the Wokwi project and replace its contents with this repository's `diagram.json`.
4. Start the simulation.
5. Open Serial Monitor and adjust the photoresistor light level.
6. If the LED response is reversed, follow the calibration note above.

## Expected outcome
The LED automatically responds to changes in light level based on the selected threshold.
