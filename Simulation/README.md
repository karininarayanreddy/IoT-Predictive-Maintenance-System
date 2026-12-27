# IoT Predictive Maintenance System — Wokwi Demonstration

This folder contains a newly reconstructed **simulation demonstration** based on the
available project description and recovered schematic screenshots.

## Files

- `sketch.ino` — ESP32-C3 demonstration firmware.
- `diagram.json` — Wokwi virtual circuit.

## Simulation components

| Simulation part | Role |
|---|---|
| ESP32-C3 DevKitM-1 | Main controller |
| MPU6050 | Acceleration-based vibration demonstration |
| DHT22 | Simulation substitute for the original DHT11 |
| Potentiometer | Analog-input emulator for the ACS712 output |
| Buzzer | Virtual alert indicator |

## Important scope and accuracy notes

- The original project was a KiCad-based design; no physical prototype was built.
- The original editable KiCad files and original firmware are unavailable.
- This firmware and diagram were created later as a reconstruction for portfolio demonstration.
- Wokwi's DHT22 is used as a substitute for the original DHT11 in this simulation.
- The potentiometer is only an analog signal emulator. It does not simulate an ACS712 current sensor or measure current.
- The buzzer is connected directly to a GPIO in this virtual demonstration. This is not a physical driver design and must not be copied to hardware. The original schematic showed a BC107 transistor buzzer stage.
- Thresholds are demonstration values, not experimentally calibrated machine-fault limits.
- Simulation output is not evidence of physical testing or real predictive-maintenance performance.

## Run

Create a new ESP32-C3 project in Wokwi, replace its `diagram.json` with the supplied file,
and add `sketch.ino`. Install these Arduino libraries:

- Adafruit MPU6050
- Adafruit Unified Sensor
- DHTesp

Start the simulation and open the Serial Monitor at 115200 baud. Adjust the MPU6050
and DHT22 controls and turn the potentiometer to observe the demonstration alerts.

## Thresholds used in this demonstration

- Temperature: 40 °C
- Acceleration-magnitude deviation from 1 g: 0.35 g
- Potentiometer-emulated current level: 7 A on a 0–10 A illustrative scale

These are configurable software demonstration thresholds, not validated operating limits.
