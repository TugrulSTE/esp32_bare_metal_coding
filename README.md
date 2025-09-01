| Supported Targets | ESP32 | ESP32-C2 | ESP32-C3 | ESP32-C5 | ESP32-C6 | ESP32-C61 | ESP32-H2 | ESP32-H21 | ESP32-H4 | ESP32-P4 | ESP32-S2 | ESP32-S3 | Linux |
| ----------------- | ----- | -------- | -------- | -------- | -------- | --------- | -------- | --------- | -------- | -------- | -------- | -------- | ----- |

# LED BLINK EXAMPLE WITHOUT READY-TO-USE LIBRARIES

This project aims to understand fundamentals of embedded systems, so all the header and include files were written manually according to the [technical manual of ESP32](https://www.espressif.com/sites/default/files/documentation/esp32_technical_reference_manual_en.pdf).


## Contents So Far

The project **hello_world** contains one source file in C language [hello_world_main.c](main/hello_world_main.c). The file is located in folder [main](main).

ESP-IDF projects are built using CMake. The project build configuration is contained in `CMakeLists.txt` files that provide set of directives and instructions describing the project's source files and targets (executable, library, or both).

Below is short explanation of remaining files in the project folder.

```
├── CMakeLists.txt
├── pytest_hello_world.py      Python script used for automated testing
├── components
│   ├── CustomDrivers
│      ├── Inc
│         ├── gpio.h
│         ├── esp32custom.h
│      ├── Src
│         ├── gpio.c
├── main
│   ├── CMakeLists.txt
│   └── hello_world_main.c
└── README.md                  This is the file you are currently reading
```

⚫ File "esp32custom.h" includes all peripheral base addresses, IOMUX and GPIO Type Definitions.

⚫ File "gpio.h" includes configration of GPIO pins come from IOMUX_TypeDef structure, Logic-High / Logic-Low enum and function signatures.

⚫ File "gpio.c" is used to complete configration of spesific GPIO pin and set / reset it.


## Troubleshooting

* Program upload failure

    * Hardware connection is not correct: run `idf.py -p PORT monitor`, and reboot your board to see if there are any output logs.
    * The baud rate for downloading is too high: lower your baud rate in the `menuconfig` menu, and try again.

## Technical support and feedback

Please use the following feedback channels:

* For technical queries, go to the [esp32.com](https://esp32.com/) forum
* For a feature request or bug report, create a [GitHub issue](https://github.com/espressif/esp-idf/issues)

We will get back to you as soon as possible.
