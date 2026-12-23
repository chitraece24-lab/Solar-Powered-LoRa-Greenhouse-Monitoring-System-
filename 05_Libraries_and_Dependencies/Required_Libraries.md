Required Libraries and Dependencies

The following Arduino libraries are required for the Solar-Powered LoRa Greenhouse Monitoring System.

1. LoRa

- Library: LoRa
- Author: Sandeep Mistry
- Purpose: Enables wireless communication between the two ESP32 boards using SX1278 RA-02 modules.

2. Adafruit BME280 Library

- Library: Adafruit BME280
- Purpose: Reads temperature, humidity and atmospheric pressure.

3. Adafruit Unified Sensor

- Library: Adafruit Unified Sensor
- Purpose: Provides a common sensor interface required by the Adafruit BME280 library.

4. Adafruit GFX Library

- Library: Adafruit GFX
- Purpose: Provides graphics and text functions for the OLED display.

5. Adafruit SSD1306

- Library: Adafruit SSD1306
- Purpose: Controls the 128×64 SSD1306 OLED display.

6. Built-in ESP32 and Arduino Libraries

- SPI: Used for LoRa communication.
- Wire: Used for I2C communication with the BME280 and OLED.
- Arduino core functions: Used for GPIO, ADC readings, timing and ESP32 deep sleep.

Installation

Install the required Adafruit and LoRa libraries using Arduino IDE:

1. Open Arduino IDE.
2. Select Sketch → Include Library → Manage Libraries.
3. Search for each library by its name.
4. Install the required libraries.

Note: SPI and Wire are normally included with the ESP32 Arduino board package. They do not need separate installation.
