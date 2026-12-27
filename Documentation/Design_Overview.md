# Design Overview

## 1. System Architecture

The IoT-Based Predictive Maintenance System is an electronics design concept intended to monitor machine operating conditions through multiple sensing parameters.

The original design uses an ESP32-C3 DevKitM-1 as its proposed central controller, interfacing with vibration, temperature and current sensors.

## 2. Sensor Integration

### MPU6050 – Vibration Monitoring

The MPU6050 combines a three-axis accelerometer and three-axis gyroscope. It is intended to provide motion and vibration-related measurements through an I2C interface.

### DHT11 – Temperature Monitoring

The DHT11 provides digital temperature and humidity readings. In this project, temperature monitoring is the primary intended application.

### ACS712 – Current Monitoring

The ACS712 current sensor module provides an analog output corresponding to measured current. Its output is intended for acquisition by the ESP32-C3 ADC, subject to appropriate voltage-range compatibility.

## 3. Alert Circuit

The original schematic includes a BC107 transistor-based buzzer switching arrangement.

The transistor acts as a switching element controlled by the microcontroller, allowing an audible indication when an abnormal condition is identified.

## 4. Reconstructed Simulation

A separate Wokwi simulation was subsequently developed to demonstrate the monitoring concept.

The simulation uses:
- ESP32-C3 DevKitM-1
- MPU6050
- DHT22 as a substitute for the original DHT11
- Potentiometer as an analog-input emulator for the ACS712
- Virtual buzzer

The simulation demonstrates threshold-based monitoring and combined alert logic.

## 5. Design Scope

The original project was completed at the KiCad electronic-design stage.

The editable original KiCad files are unavailable, and the physical circuit was not assembled.

The Wokwi implementation is a later reconstruction. Its firmware and virtual circuit are not original historical project files.

No physical hardware testing or machine-level predictive-maintenance validation is claimed.

## 6. Future Development

Potential extensions include physical prototyping, sensor calibration, improved signal processing, data logging and experimental validation of fault-detection methods.
