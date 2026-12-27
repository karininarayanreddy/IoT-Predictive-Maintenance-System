## Simulation Test Results

The reconstructed Wokwi simulation was evaluated under three abnormal operating conditions to demonstrate the threshold-based monitoring and alert logic.

| Test | Monitoring Parameter | Threshold | Demonstrated Result |
|---|---|---|---|
| 01 | Temperature | 40°C | ALERT |
| 02 | Simulated current | 7 A | ALERT |
| 03 | Acceleration deviation | 0.35 g | ALERT |

### Test Evidence

**01. Temperature Monitoring**

![Temperature Alert](Images/Simulation_Test_Results/01_Temperature_Alert.png)

**02. Current Input Monitoring**

![Current Alert](Images/Simulation_Test_Results/02_Current_Alert.png)

**03. Vibration Monitoring**

![Vibration Alert](Images/Simulation_Test_Results/03_Vibration_Alert.png)

All three scenarios were demonstrated in Wokwi. The current input was emulated using a potentiometer, and temperature was simulated using a DHT22 substitute. These results demonstrate software alert behaviour, not physical sensor validation.
