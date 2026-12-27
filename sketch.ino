/*
  IoT Predictive Maintenance System - reconstructed Wokwi demonstration
  Board: ESP32-C3 DevKitM-1

  IMPORTANT:
  - This is newly written demonstration firmware, not recovered original code.
  - Wokwi DHT22 is used as a simulation substitute for the original DHT11.
  - A potentiometer emulates an ACS712 analog output; it is NOT an ACS712 model.
  - The buzzer is driven directly in this virtual circuit for demonstration only.
    Do not copy that direct-drive connection to physical hardware.
  - No physical prototype or real machine measurements are represented here.
*/

#include <Wire.h>
#include <Adafruit_MPU6050.h>
#include <Adafruit_Sensor.h>
#include <DHTesp.h>
#include <math.h>

static constexpr int PIN_DHT = 3;
static constexpr int PIN_CURRENT_EMULATOR = 0; // ADC1_CH0 on ESP32-C3
static constexpr int PIN_BUZZER = 10;
static constexpr int PIN_I2C_SDA = 6;
static constexpr int PIN_I2C_SCL = 7;

static constexpr float TEMP_LIMIT_C = 40.0f;
static constexpr float VIBRATION_DEVIATION_LIMIT_G = 0.35f;
static constexpr float SIMULATED_CURRENT_LIMIT_A = 7.0f;
static constexpr float SIMULATED_CURRENT_MAX_A = 10.0f;

static constexpr unsigned long SAMPLE_INTERVAL_MS = 2000;

DHTesp dht;
Adafruit_MPU6050 mpu;

unsigned long lastSample = 0;
bool mpuAvailable = false;

void printStatus(const char *label, bool active) {
  Serial.print(label);
  Serial.println(active ? "ALERT" : "NORMAL");
}

void setup() {
  Serial.begin(115200);
  pinMode(PIN_BUZZER, OUTPUT);
  digitalWrite(PIN_BUZZER, LOW);

  analogReadResolution(12);
  analogSetPinAttenuation(PIN_CURRENT_EMULATOR, ADC_11db);

  dht.setup(PIN_DHT, DHTesp::DHT22);

  Wire.begin(PIN_I2C_SDA, PIN_I2C_SCL);
  mpuAvailable = mpu.begin();

  Serial.println();
  Serial.println("IoT Predictive Maintenance - Wokwi reconstruction");
  Serial.println("Simulation only: DHT22 substitute + potentiometer current emulator.");

  if (mpuAvailable) {
    mpu.setAccelerometerRange(MPU6050_RANGE_4_G);
    mpu.setFilterBandwidth(MPU6050_BAND_21_HZ);
    Serial.println("MPU6050 detected.");
  } else {
    Serial.println("WARNING: MPU6050 not detected. Vibration status unavailable.");
  }
}

void loop() {
  const unsigned long now = millis();
  if (now - lastSample < SAMPLE_INTERVAL_MS) {
    return;
  }
  lastSample = now;

  bool temperatureAlert = false;
  bool vibrationAlert = false;
  bool currentAlert = false;
  bool sensorError = false;

  TempAndHumidity climate = dht.getTempAndHumidity();
  if (isnan(climate.temperature)) {
    sensorError = true;
    Serial.println("Temperature sensor read error.");
  } else {
    temperatureAlert = climate.temperature >= TEMP_LIMIT_C;
    Serial.print("Temperature: ");
    Serial.print(climate.temperature, 1);
    Serial.println(" C");
  }

  if (mpuAvailable) {
    sensors_event_t accel, gyro, temp;
    mpu.getEvent(&accel, &gyro, &temp);

    const float ax = accel.acceleration.x / 9.80665f;
    const float ay = accel.acceleration.y / 9.80665f;
    const float az = accel.acceleration.z / 9.80665f;
    const float magnitude = sqrtf(ax * ax + ay * ay + az * az);
    const float deviation = fabsf(magnitude - 1.0f);

    vibrationAlert = deviation >= VIBRATION_DEVIATION_LIMIT_G;

    Serial.print("Acceleration magnitude: ");
    Serial.print(magnitude, 2);
    Serial.print(" g | deviation from 1 g: ");
    Serial.print(deviation, 2);
    Serial.println(" g");
  } else {
    Serial.println("Vibration: unavailable (MPU6050 not detected).");
  }

  const int raw = analogRead(PIN_CURRENT_EMULATOR);
  const float simulatedCurrent =
      (raw / 4095.0f) * SIMULATED_CURRENT_MAX_A;
  currentAlert = simulatedCurrent >= SIMULATED_CURRENT_LIMIT_A;

  Serial.print("Current input emulator: ADC=");
  Serial.print(raw);
  Serial.print(" | simulated level=");
  Serial.print(simulatedCurrent, 2);
  Serial.println(" A (not a real current measurement)");

  printStatus("Temperature status: ", temperatureAlert);
  printStatus("Vibration status: ", vibrationAlert);
  printStatus("Current status: ", currentAlert);

  const bool alarm = temperatureAlert || vibrationAlert ||
                     currentAlert || sensorError;
  digitalWrite(PIN_BUZZER, alarm ? HIGH : LOW);

  Serial.print("Overall condition: ");
  Serial.println(alarm ? "ABNORMAL / CHECK REQUIRED" : "MONITORING NORMAL");
  Serial.println("----------------------------------------");
}
