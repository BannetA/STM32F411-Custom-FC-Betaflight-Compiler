# STM32F411-Custom-FC-Betaflight-Compiler
Config file and the code to compile matching betaflight firmware for a custom flight controller made from stm32f411 BLACKPILL board, MPU6500 and BMP280 sensor boards.

1-Install WSL to your machine.

2-Install necessary packages. (sudo apt update && sudo apt install -y build-essential cmake libusb-1.0-0-dev)

3-Copy the config file to your desktop. (Or leave it anywhere you like and change the destination in the compiler code.)

4-Set the firmware version and the destination according to your username in the compiler code.

5-Paste the compiler code in the terminal and run.

You may refer to config.h for connections and change the file if you are using different connections.
