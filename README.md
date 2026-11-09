# Analog clock on a 64x64 HUB75 LED panel

Displays an analog clock face on a 64x64 LED panel.

Displays the HH:MM digital time, day name, month name and date.

Connects to wi-fi and gets the time using NTP.

Uses POSIX timezones for local time and daylight saving.

## How to setup

### Hardware

The HUB75 panel needs its own beefy power supply, at least 4A for full brightness white with all LEDs on (64x64 LED panel). Use the (usually included) red/black cable for this. A smaller power supply is OK for testing, just don't turn all the LEDs on at once.

This one should be sufficient: [Amazon link](https://www.amazon.co.uk/dp/B07PPPF1R5). 

I have this one: [Amazon link](https://www.amazon.co.uk/dp/B07PQT2Q7L), but it's way overkill for just one panel.

The ESP32 is connected directly to the HUB75 panel. You can either use "Dupont" (or similar) wires, or a custom-made PCB.

Using wires, connect the ESP32 to panel as follows:

| HUB75 pin | Purpose | ESP32   |
| --------- | ------- | ------- |
| 1         | R1      | GPIO 2  |
| 2         | G1      | GPIO 15 |
| 3         | B1      | GPIO 4  |
| 4         | GND     | GND     |
| 5         | R2      | GPIO 16 |
| 6         | G2      | GPIO 27 |
| 7         | B2      | GPIO 17 |
| 8         | E       | GPIO 12 |
| 9         | A       | GPIO 5  |
| 10        | B       | GPIO 18 |
| 11        | C       | GPIO 19 |
| 12        | D       | GPIO 21 |
| 13        | CLK     | GPIO 22 |
| 14        | LAT     | GPIO 26 |
| 15        | OE      | GPIO 25 |
| 16        | GND     | GND     |

Alternatively, a custom PCB is available from here: [Drive HUB75 LED panels using an ESP32-DEVKIT-V1 and SmartMatrix library](https://github.com/rorosaurus/esp32-hub75-driver). The Tindie store seems to be always out-of-stock. However, you can upload the free Gerber files to somewhere like [PCBWay](https://www.pcbway.com/) and have them manufactured. I ordered 5 PCBs for less than $10, including delivery.

### Software

The project uses [PlatformIO](https://platformio.org/). I use Visual Studio Code (VS Code) with the PlatformIO extension.

- Clone the Git repository (or download as a zip and unzip)
- Open the folder in VS Code, it should be recognised as a PlatformIO project
- Amend [platformio.ini](platformio.ini) if required
- Copy/paste [config.example.h](src/config.example.h) and save it as [config.h](src/config.h)
- Amend [config.h](src/config.h) with your settings
- Build the project: click ![PlatformIO: Build](img/build.png) on the toolbar or `Ctrl` + `Alt` + `B`

The first build will take a couple of minutes as all the required libraries are downloaded and compiled. Subsequent builds will only take a few seconds.

If all goes well, upload to your ESP32: click ![PlatformIO: Upload](img/upload.png) on the toolbar or `Ctrl` + `Alt` + `U`.
