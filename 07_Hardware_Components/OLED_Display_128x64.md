OLED Display (128 × 64)

1. Introduction

An OLED (Organic Light-Emitting Diode) display is an electronic display module used to show text and information.

In the Solar-Powered LoRa Greenhouse Monitoring System, a 128 × 64 OLED display is connected to the receiver ESP32.

It displays the environmental information received from the transmitter through LoRa communication.

2. Main Features

- Display technology: OLED.
- Display resolution: 128 × 64 pixels.
- Communication interface: I2C.
- Displays text and numerical information.
- Does not require a separate backlight.
- Suitable for compact embedded systems.

Note: The exact controller and electrical specifications depend on the OLED module.

3. Role in the Project

The OLED display performs the following functions:

1. Displays the greenhouse monitoring system status.
2. Shows the received temperature reading.
3. Shows the received humidity reading.
4. Displays the soil moisture percentage.
5. Displays the battery voltage.
6. Displays atmospheric pressure, received signal strength and packet information.

4. Pin Configuration

The OLED display is connected to the receiver ESP32 using I2C communication.

OLED Pin| Receiver ESP32
VCC| Suitable supply according to the OLED module specifications
GND| GND
SDA| GPIO 21
SCL| GPIO 22

5. I2C Communication

I2C stands for Inter-Integrated Circuit.

The OLED uses two main communication lines:

- SDA: Serial Data Line.
- SCL: Serial Clock Line.

The receiver program checks the following possible I2C addresses:

- 0x3C
- 0x3D

6. Information Displayed

The receiver program displays the following information:

Parameter| Description
Temperature| Greenhouse air temperature in °C
Humidity| Relative humidity in %
Soil Moisture| Estimated soil moisture in %
Battery Voltage| Battery voltage in V
Pressure| Atmospheric pressure in hPa
RSSI| Received signal strength indicator
Packet ID| Identification number of the received packet

7. Working Principle

1. The transmitter collects information from the greenhouse sensors.
2. The LoRa transmitter sends the information wirelessly.
3. The receiver LoRa module receives the data packet.
4. The receiver ESP32 processes the received information.
5. The ESP32 sends display instructions to the OLED through I2C.
6. The OLED displays the greenhouse monitoring information.

8. Software Requirements

The receiver program uses:

- Wire.h
- Adafruit_GFX.h
- Adafruit_SSD1306.h

These libraries support I2C communication and OLED display control.

9. Advantages

- Provides clear visual information.
- Compact in size.
- Suitable for embedded systems.
- Displays multiple sensor readings.
- Uses I2C communication, requiring only two signal lines.

10. Applications

- IoT monitoring systems.
- Environmental monitoring.
- Smart agriculture.
- Embedded electronics projects.
- Sensor data display systems.

11. Conclusion

The OLED display provides a visual interface for the greenhouse monitoring system. It displays the environmental readings and communication information received by the receiver ESP32 through the LoRa communication system.
