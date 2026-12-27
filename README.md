# IoT-Based Predictive Maintenance System

An IoT-based predictive maintenance design concept focused on monitoring machine operating conditions through vibration, temperature and current sensing.

The project combines an original KiCad-based electronic design with a subsequently reconstructed ESP32-C3 simulation to demonstrate sensor monitoring and abnormal-condition alerts.

## Project Overview

The system is designed around three monitoring parameters:

- **Vibration:** MPU6050 accelerometer and gyroscope.
- **Temperature:** DHT11 temperature sensor.
- **Current:** ACS712 current sensor module.

An ESP32-C3 serves as the proposed central controller, while a BC107 transistor-based buzzer circuit provides an audible alert mechanism in the original schematic.

## Hardware Components

| Component | Function |
|---|---|
| ESP32-C3 DevKitM-1 | Main controller |
| MPU6050 | Vibration monitoring |
| DHT11 | Temperature monitoring |
| ACS712 module | Current sensing |
| BC107 transistor | Buzzer switching |
| Buzzer | Audible indication |
| Resistors | Supporting circuit elements |

## Original Electronic Design

The initial project was developed using KiCad.

The original design references include:
- Multi-sensor monitoring architecture.
- ESP32-C3-based controller arrangement.
- Transistor-based buzzer switching circuit.
- Design refinement incorporating feedback and resistor-based current limiting.

The original editable KiCad project files are currently unavailable. Recovered schematic screenshots are retained as design references.

## Reconstructed Wokwi Simulation

A separate simulation was developed using ESP32-C3 to demonstrate the monitoring logic.

**Simulation components:**
- ESP32-C3 DevKitM-1
- MPU6050
- DHT22 (simulation substitute for the original DHT11)
- Potentiometer (analog signal emulator for the ACS712)
- Virtual buzzer

**Demonstrated functionality:**
- Temperature threshold monitoring.
- Acceleration-based vibration deviation monitoring.
- Analog input monitoring using a simulated current scale.
- Combined abnormal-condition detection.
- Buzzer alert indication.

### Simulation Files

- `sketch.ino` – ESP32-C3 demonstration firmware.
- `diagram.json` – Wokwi circuit configuration.
- `libraries.txt` – Required Arduino libraries.

**Wokwi Simulation:** [Open Project](https://wokwi.com/projects/484540149952001025)

## Simulation Thresholds

| Parameter | Demonstration threshold |
|---|---:|
| Temperature | 40 °C |
| Vibration deviation | 0.35 g |
| Simulated current level | 7 A |

These are demonstration values and have not been experimentally calibrated for any specific machine.

## Project Status and Scope

This project has two distinct stages:

**Original design**
- KiCad-based electronic design.
- No physical prototype assembled.
- No original embedded firmware available.

**Reconstructed simulation**
- ESP32-C3 firmware developed subsequently.
- Virtual circuit created in Wokwi.
- Normal-operation simulation observed.
- Abnormal-condition testing and validation are ongoing.

The simulation is intended to demonstrate monitoring logic. It does not represent physical hardware validation or actual machine-condition measurements.

## Tools and Technologies

- KiCad
- Wokwi
- ESP32-C3
- Arduino C++
- I²C communication
- Embedded Systems
- IoT Concepts

## Future Scope

- Reconstructing the editable KiCad design.
- Developing a physical prototype.
- Sensor calibration and experimental validation.
- Improving fault-detection logic.
- Integrating real-time monitoring and data logging.

---

**Project Domain:** Embedded Systems | Electronics Design | IoT | Predictive Maintenance
