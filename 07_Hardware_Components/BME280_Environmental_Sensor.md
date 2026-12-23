BME280 Environmental Sensor

1. Introduction

The BME280 is an environmental sensor used to measure temperature, relative humidity and atmospheric pressure.

In the Solar-Powered LoRa Greenhouse Monitoring System, the BME280 sensor is connected to the transmitter ESP32.

It collects environmental information inside the greenhouse and provides the readings to the ESP32 for wireless transmission.

2. Main Features

- Measures temperature.
- Measures relative humidity.
- Measures atmospheric pressure.
- Supports I2C and SPI communication.
- Requires low power for operation.
- Suitable for environmental monitoring and IoT applications.

3. Parameters Measured

A. Temperature

- Measures the surrounding air temperature.
- The reading is expressed in degrees Celsius (°C).
- Helps monitor temperature conditions inside the greenhouse.

B. Relative Humidity

- Measures the amount of moisture present in the air relative to the maximum possible at that temperature.
- The reading is expressed as a percentage (%).
- Helps observe humidity conditions inside the greenhouse.

C. Atmospheric Pressure

- Measures the pressure exerted by the surrounding atmosphere.
- The reading is expressed in hectopascals (hPa).
- Provides additional environmental information.

4. Role in the Project

The BME280 sensor performs the following functions:

1. Measures greenhouse temperature.
2. Measures relative humidity.
3. Measures atmospheric pressure.
4. Sends the readings to the transmitter ESP32 through I2C communication.
5. The ESP32 processes the readings.
6. The readings are included in a LoRa data packet.
7. The receiver displays the received environmental information on the OLED display.

5. Pin Configuration

The project uses I2C communication.

BME280 Pin| ESP32 Transmitter
VCC/VIN| Suitable supply according to the sensor breakout board
GND| GND
SDA| GPIO 21
SCL| GPIO 22

Additional pins on a 6-pin BME280 breakout:

- CSB: Used to select the communication interface.
- SDO: Used to select the I2C address when operating in I2C mode.

The exact CSB and SDO configuration depends on the breakout board.

6. I2C Communication

I2C stands for Inter-Integrated Circuit.

It is a serial communication protocol that allows the ESP32 to communicate with the BME280 using two main signal lines.

- SDA: Serial Data Line.
- SCL: Serial Clock Line.

The transmitter program checks the BME280 at the following possible I2C addresses:

- 0x76
- 0x77

7. Working Principle

1. The BME280 senses the surrounding environmental conditions.
2. It measures temperature, humidity and atmospheric pressure.
3. The sensor provides digital measurement data.
4. The ESP32 reads the data through the I2C interface.
5. The ESP32 prepares the readings for LoRa transmission.
6. The receiver obtains the readings and displays them on the OLED.

8. Software Requirements

The transmitter program uses the following libraries:

- Wire.h
- Adafruit_Sensor.h
- Adafruit_BME280.h

These libraries allow the ESP32 to communicate with the sensor and obtain environmental readings.

9. Advantages

- Measures three environmental parameters using one sensor.
- Supports digital communication.
- Uses low power.
- Provides useful information for greenhouse monitoring.
- Can be integrated with microcontrollers such as ESP32.

10. Applications

- Greenhouse monitoring.
- Weather monitoring systems.
- Environmental monitoring.
- IoT-based agriculture.
- Indoor climate monitoring.

11. Conclusion

The BME280 environmental sensor is used to monitor temperature, relative humidity and atmospheric pressure inside the greenhouse. It provides important environmental data to the transmitter ESP32, which sends the information wirelessly to the receiver section.
