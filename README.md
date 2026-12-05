# Automatic Night Lamp using LDR Sensor

## Objective
Build an automatic lamp that reads light intensity from an LDR sensor and controls an LED.

## Components
- Arduino UNO
- LDR / photoresistor sensor module
- Red LED
- 220 ohm resistor
- Wokwi online simulator

## Working principle
The Arduino reads the LDR module's analog output on pin A0 every 500 milliseconds. The program compares the reading with a threshold of 200:
- Reading above 200: LED on (Arduino pin D9)
- Reading 200 or below: LED off

The threshold is a starting value for this simulator setup. Adjust it after observing the sensor readings in your own lighting conditions.

## Wiring
| Sensor / component pin | Arduino connection |
|---|---|
| LDR VCC | 5V |
| LDR GND | GND |
| LDR AO | A0 |
| LED anode (A) | D9 through 220 ohm resistor |
| LED cathode (C) | GND |

The `diagram.json` file contains the Wokwi circuit layout and connections.

## Wokwi simulation
[Open the Automatic Night Lamp simulation](https://wokwi.com/projects/482592836419170305)

The simulation was run and the Serial Monitor showed a sensor reading of 250. With the final threshold of 200, the program reports LED ON. A separate threshold test at 300 produced LED OFF for the same reading.

## Files
- `sketch.ino` - Arduino program
- `diagram.json` - Circuit wiring diagram
- `README.md` - Project description and instructions

## Expected outcome
The Arduino periodically reads the LDR sensor and switches the LED according to the configured threshold.
