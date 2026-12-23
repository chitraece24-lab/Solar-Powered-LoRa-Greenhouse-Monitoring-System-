ESP32 DevKit V1

1. Introduction

The ESP32 DevKit V1 is the main microcontroller development board used in the Solar-Powered LoRa Greenhouse Monitoring System.

It is based on the ESP32 microcontroller and provides GPIO pins, communication interfaces and processing capabilities required for sensor monitoring and wireless communication.

Two ESP32 DevKit V1 boards are used in this project:

- One ESP32 works as the transmitter.
- Another ESP32 works as the receiver.

2. Main Features

- Dual-core microcontroller architecture on the commonly used ESP32-WROOM-32 variant.
- 2.4 GHz Wi-Fi and Bluetooth connectivity.
- Digital input and output GPIO pins.
- Analog input capability.
- SPI communication interface.
- I2C communication interface.
- UART communication interface.
- Supports programming through Arduino IDE.
- USB connection for programming and serial monitoring.

Note: Exact specifications depend on the ESP32 module fitted to the development board.

3. Role in the Project

A. Transmitter ESP32

The transmitter ESP32 performs the following operations:

1. Reads temperature from the BME280 sensor.
2. Reads humidity from the BME280 sensor.
3. Reads atmospheric pressure from the BME280 sensor.
4. Reads soil moisture from the capacitive soil moisture sensor.
5. Measures battery voltage through the voltage monitoring input.
6. Processes the collected sensor information.
7. Sends the information through the LoRa RA-02 module.
8. Enters deep sleep between transmission cycles.

B. Receiver ESP32

The receiver ESP32 performs the following operations:

1. Receives sensor information through the LoRa RA-02 module.
2. Processes the received data.
3. Displays greenhouse information on the OLED display.
4. Checks the received readings against programmed limits.
5. Activates the buzzer when an alert condition occurs.

4. GPIO Pin Configuration

Transmitter ESP32

ESP32 GPIO| Connected Component
GPIO 18| LoRa SCK
GPIO 19| LoRa MISO
GPIO 23| LoRa MOSI
GPIO 5| LoRa NSS/SS
GPIO 14| LoRa RESET
GPIO 26| LoRa DIO0
GPIO 34| Soil Moisture Sensor Analog Output
GPIO 35| Battery Voltage Monitoring Input
GPIO 21| I2C SDA
GPIO 22| I2C SCL

Receiver ESP32

ESP32 GPIO| Connected Component
GPIO 18| LoRa SCK
GPIO 19| LoRa MISO
GPIO 23| LoRa MOSI
GPIO 5| LoRa NSS/SS
GPIO 14| LoRa RESET
GPIO 26| LoRa DIO0
GPIO 25| Buzzer Control
GPIO 21| OLED SDA
GPIO 22| OLED SCL

5. Communication Interfaces Used

SPI Communication:

- Used between the ESP32 and LoRa RA-02 module.
- Transfers data between the microcontroller and LoRa module.

I2C Communication:

- Used between the transmitter ESP32 and BME280 sensor.
- Used between the receiver ESP32 and OLED display.

Analog Input:

- GPIO 34 reads the soil moisture sensor output.
- GPIO 35 reads the battery voltage monitoring circuit output.

6. Programming Environment

The ESP32 DevKit V1 is programmed using Arduino IDE.

The project uses:

- ESP32 board package.
- Arduino programming language (C/C++).
- SPI library.
- Wire library.
- LoRa library.
- Adafruit sensor libraries.

7. Important Technical Notes

- The ESP32 operates with 3.3 V logic.
- GPIO pins must not receive 5 V directly.
- The RA-02 LoRa module requires a suitable 3.3 V supply.
- GPIO 34 and GPIO 35 are input-only pins.
- Battery voltage must be measured through a suitable voltage divider.
- The actual power connections must be checked against the board and module specifications.

8. Conclusion

The ESP32 DevKit V1 acts as the central processing unit of the greenhouse monitoring system. One board collects and transmits sensor information, while the second board receives, processes and displays the information and controls the buzzer alert.
