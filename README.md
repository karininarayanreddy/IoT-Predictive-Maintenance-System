# IoT-Based Predictive Maintenance System

## Project Overview

An IoT-based predictive maintenance system concept designed to monitor machine operating conditions through vibration, temperature and current sensing.

The project focuses on integrating multiple sensing components with an ESP32-C3 microcontroller to establish a foundation for machine-condition monitoring and abnormal-condition alerts.

**Project Stage:** KiCad-based electronic design

## Design Objectives

- Monitor machine vibration using an MPU6050 sensor.
- Monitor temperature using a DHT11 sensor.
- Measure electrical current using an ACS712 current sensor module.
- Develop a microcontroller-based monitoring architecture.
- Incorporate a transistor-driven buzzer circuit for alert indication.

## Hardware Components

| Component | Purpose |
|---|---|
| ESP32-C3 DevKitM-1 | Main controller |
| MPU6050 | Vibration sensing |
| DHT11 | Temperature monitoring |
| ACS712 | Current sensing |
| BC107 transistor | Buzzer switching |
| Buzzer | Audible alert |
| Resistors | Supporting circuit elements |

## Design Highlights

- Multi-sensor monitoring architecture.
- Integration of vibration, temperature and current sensing.
- Transistor-based buzzer switching circuit.
- Design refinement incorporating resistor-based current limiting and feedback on the buzzer circuit.

## Design Documentation

The `Images` directory contains recovered screenshots of the original KiCad schematic.

The `Documentation` directory contains additional explanations of the circuit design.

## Project Status and Limitations

This project was developed at the electronic design stage using KiCad.

- The physical hardware prototype was not assembled.
- Embedded firmware was not developed.
- Hardware testing and performance validation were not conducted.
- Original editable KiCad project files are currently unavailable.

The repository documents the available design references and project architecture. It does not claim a physically implemented or tested predictive maintenance system.

## Tools

- KiCad

## Future Scope

Potential future development includes:
- Reconstructing the editable KiCad schematic and PCB design.
- Developing ESP32-C3 firmware.
- Implementing sensor-data acquisition and fault-condition monitoring.
- Hardware prototyping and experimental validation.

---

**Project Domain:** Embedded Systems | Electronics Design | IoT | Predictive Maintenance
