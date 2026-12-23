Capacitive Soil Moisture Sensor

1. Introduction

A capacitive soil moisture sensor is an electronic device used to estimate the moisture content present in soil.

In the Solar-Powered LoRa Greenhouse Monitoring System, this sensor is connected to the transmitter ESP32.

It helps monitor soil moisture conditions and provides information about whether the soil is dry or sufficiently moist.

2. Main Features

- Measures soil moisture level.
- Uses capacitive sensing technology.
- Provides an analog output signal.
- Can be interfaced with ESP32.
- Suitable for agricultural and greenhouse monitoring.
- Designed to reduce corrosion compared with resistive soil moisture sensors.

3. Working Principle

The capacitive soil moisture sensor works on the principle of capacitance.

1. The sensor is inserted into the soil.
2. The moisture content of the surrounding soil affects the sensor's capacitance.
3. The sensor converts this change into an electrical output.
4. The ESP32 reads the analog output.
5. The program processes the reading and estimates the soil moisture percentage.

Generally, the output changes as the soil moisture changes. The exact relationship depends on the sensor model and calibration.

4. Role in the Project

The sensor performs the following functions:

1. Detects changes in soil moisture.
2. Produces an analog output corresponding to the sensed condition.
3. Sends the analog signal to the transmitter ESP32.
4. The ESP32 reads and processes the sensor value.
5. The program converts the raw reading into an estimated percentage.
6. The soil moisture information is transmitted through the LoRa module.
7. The receiver displays the received soil moisture percentage.

5. Pin Configuration

Sensor Pin| ESP32 Transmitter
VCC| Suitable sensor supply
GND| GND
AOUT| GPIO 34

The sensor's output voltage must remain within the ESP32 ADC input limits. Check the actual sensor module's supply and output specifications before connecting it.

6. ADC and Soil Moisture Measurement

ADC stands for Analog-to-Digital Converter.

The ESP32 uses its ADC to read the analog voltage from the soil moisture sensor.

The transmitter program uses:

- GPIO 34 as the analog input.
- 12-bit ADC resolution.
- An average of 16 readings to reduce measurement variation.

The program uses these calibration values:

Condition| Raw ADC Value
Dry soil reference| 3000
Wet soil reference| 1300

The estimated soil moisture percentage is calculated using:

Soil Moisture (%) = ((Dry Value - Measured Value) / (Dry Value - Wet Value)) × 100

For this project:

Soil Moisture (%) = ((3000 - Measured Value) / (3000 - 1300)) × 100

The final result is limited to the range of 0% to 100%.

Note: These are the calibration values currently written in the transmitter program. They should be adjusted using actual dry-soil and wet-soil measurements.

7. Advantages

- Provides information about soil moisture.
- Uses capacitive sensing technology.
- Offers analog output for microcontroller interfacing.
- Supports automated agricultural monitoring.
- Helps identify dry soil conditions.

8. Applications

- Greenhouse monitoring.
- Smart irrigation systems.
- Agricultural monitoring.
- Plant watering systems.
- IoT-based farming applications.

9. Conclusion

The capacitive soil moisture sensor is used to monitor the moisture condition of the soil inside the greenhouse. It provides analog readings to the transmitter ESP32, which processes the readings and sends the estimated soil moisture percentage to the receiver through LoRa communication.
