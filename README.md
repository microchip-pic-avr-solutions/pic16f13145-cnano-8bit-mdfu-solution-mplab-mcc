<!-- <a href="https://www.microchip.com"><img src="images/microchip.png" alt="Microchip" width=20% /></a> -->

<a target="_blank" href="https://www.microchip.com/" id="top-of-page">
   <picture>
      <source media="(prefers-color-scheme: light)" srcset="images/mchp_logo_light.png" width="350">
      <source media="(prefers-color-scheme: dark)" srcset="images/mchp_logo_dark.png" width="350">
      <img alt="Microchip Technologies Inc." src="https://www.microchip.com/content/experience-fragments/mchp/en_us/site/header/master/_jcr_content/root/responsivegrid/header/logo.coreimg.100.300.png/1605828081463/microchip.png">
   </picture>
</a>

# Microchip Device Firmware Update (MDFU) Bootloader Solution for PIC16F13145 Curiosity Nano Evaluation Kit

## Introduction

This repository provides an optimized MDFU bootloader client for the PIC16F13145 Curiosity Nano. It shows firmware update workflows using the MDFU Protocol over Universal Asynchronous Receiver/Transmitter (UART), Serial Peripheral Interface (SPI) and Inter-Integrated Circuit (I<sup>2</sup>C) interfaces. All code is standalone, containing required drivers generated via MPLAB® Code Configurator but it is **not** mandatory for operation.
- [Microchip 8-bit MCUs](https://www.microchip.com/design-centers/8-bit)
- [Microchip MPLAB® X IDE](https://www.microchip.com/mplab/mplab-x-ide)
- [Microchip MPLAB® Code Configurator](https://www.microchip.com/en-us/tools-resources/configure/mplab-code-configurator)

**Included Projects**
- MDFU Bootloader over UART, SPI, I<sup>2</sup>C
- Example test applications (LED blink) for each interface

---

## Related Documentation
For additional information, refer to the following resources:

- [Getting Started, MCU8 Firmware Image Specification, API Reference, Memory Consumption Report](https://onlinedocs.microchip.com/v2/keyword-lookup?keyword=8BIT_MDFU_CLIENT&version=latest&redirect=true)
- [8-Bit MDFU Client Release Note](https://onlinedocs.microchip.com/v2/keyword-lookup?keyword=MCC.MELODY.MDFU-CLIENT-8BIT.RELEASENOTES&version=latest&redirect=true)
- [8-Bit MDFU Client Known Issues](https://onlinedocs.microchip.com/v2/keyword-lookup?keyword=KNOWN_ISSUES_8BIT_MDFU_CLIENT&version=latest&redirect=true)
- [MDFU Protocol Specification](https://ww1.microchip.com/downloads/aemDocuments/documents/DEV/ProductDocuments/SupportingCollateral/Microchip-Device-Firmware-Update-MDFU-Protocol-DS50003743.pdf)
- [PIC16F13145 Product Page](https://www.microchip.com/en-us/product/pic16f13145)

---

## Software & Hardware Requirements
### Software Used

- [MPLAB&reg; X IDE 6.30 or newer](https://www.microchip.com/en-us/tools-resources/develop/mplab-x-ide)
- [XC8 Compiler](https://www.microchip.com/en-us/tools-resources/develop/mplab-xc-compilers) v3.10 or later
- MCC Core v5.9.0 or later
- MCC Melody Core v2.10.1 or later
- [MCC Melody 8-Bit MDFU Client](https://www.npmjs.com/package/@mchp-mcc/mdfu-client-8bit)
- [Python v3.8 or later](https://www.python.org/)
- [pyfwimagebuilder v1.0.1.14 or later](https://pypi.org/project/pyfwimagebuilder/)
- [pymdfu v2.5.1.9](https://pypi.org/project/pymdfu/)
 
### Hardware Used

- [PIC16F13145 Curiosity Nano Evaluation Kit](https://www.microchip.com/en-us/development-tool/ev06m52a)
- USB C cable

### Pin Configuration

| Interface | Pin | Function |
|-----------|-----|----------|
| **UART**  | RC4 | UART TX (CDC port) |
|           | RC5 | UART RX (CDC port) |
| **SPI**   | RC6 | MOSI |
|           | RC7 | MISO |
|           | RB7 | SCK |
|           | RB5 | SS (configured via --chip-select in run.bat) |
| **I<sup>2</sup>C** | RB4 | SDA |
|           | RB6 | SCL |
| **Common** | RC3 | Button (SW0) - Reset to bootloader |
|           | RC2 | LED (LED0) - Status indicator |

---

## Bootloader & Application Features

**Bootloader Features (UART/SPI/I<sup>2</sup>C):**
MDFU
- MDFU Protocol file transfer (UART, SPI and I<sup>2</sup>C) 
- Software CRC-32
- LED status indicator

**Application Features (UART/SPI/I<sup>2</sup>C):**
- LED blink using timer interrupt
- Reset to the bootloader mode pressing the on-board button (SW0 on pin RC3)
- Default application image for direct Flashing (`App_UART.img` or `App_SPI.img` or `App_I2C.img`)

---

## Getting Started & Operation

### General Steps

1. Open MPLAB® X IDE.
2. Open the bootloader project by navigating to `File>Open Project...` and select the bootloader project from the file system navigator, `PIC16F13145_Client_<interface>.X`.
3. Set bootloader project as main, clean/build, and program the device.
    - In the **Projects** tab, right click the Bootloader project folder and select *Set as Main Project*
    - From the **Projects** tab, right click again the Bootloader project folder and select *Clean and Build*
    - Right click the Bootloader project folder again and select *Make and Program Device*
    - The bootloader will indicate that it is running and ready to receive an image by lighting the on-board LED
4. Open the application project by navigating to `File>Open Project...` and select the application project from the file system navigator: `PIC16F13145_App_<interface>.X`
5. Run the firmware update with the default application image.
    - In MPLAB® X IDE, the update script can be found under **Source Files** tab in the project tab
    - Open the `PIC16F13145_App_<interface>.X > run.bat` on Windows or the `run.sh` on Mac or Linux
    - Edit the script if needed to set the correct port/interface (see [Operation by Interface](#operation-by-interface) below for examples)
    - Right click on the script then, select "run"
    - Once the update is complete, the LED should start blinking shortly, indicating the application is running

> **Note:** This process will execute the `pymdfu` update command through an MPLAB® X console and print the output within IDE. If the user does not have access to the Python environment within MPLAB® X, the user can copy the command from the script into any terminal with access to the `pymdfu` Python tool.

6. Modify the LED blink speed (optional).
    - Open `main.c` in the application project located under **Source Files**
    - Locate the `LED_TOGGLE_PERIOD_MS` macro definition
    - Change the value from `500U` to `100U`
7. Generate the new application image.
    - Navigate to the Project Properties, select the **Building** tab, and enable the `Execute this line after build` option
    - From the **Projects** tab, right click the Application project folder and select *Clean and Build*
    - This will compile the application and automatically generate a new firmware image file (`App_<interface>.img`)
8. Enter bootloader mode.
    - Press the on-board button
    - The LED will change from blinking to solid, indicating the device has entered bootloader mode
9. Update the device with the new application image.
    - Run the `run.bat` or `run.sh` script again
    - The device will be programmed with the new application image
    - The LED should now blink at a faster speed, confirming there is a new application programmed onto the device

#### Operation by Interface

<details>
<summary><strong>UART</strong></summary>

- Bootloader project path: `PIC16F13145_Client_UART.X`
- Application project path: `PIC16F13145_App_UART.X`
- Run script example:
  ```bash
  pymdfu update -v debug --tool serial --port <Port Name> --baudrate 9600 --image App_UART.img
  ```
</details>

<details>
<summary><strong>SPI</strong></summary>

- Bootloader project path: `PIC16F13145_Client_SPI.X`
- Application project path: `PIC16F13145_App_SPI.X`
- Run script example:
  ```bash
  pymdfu update -v debug --tool mcp2210 --image App_SPI.img --clk-speed 500000 --chip-select 7
  ```
</details>

<details>
<summary><strong>I<sup>2</sup>C</strong></summary>

- Bootloader project path: `PIC16F13145_Client_I2C.X`
- Application project path: `PIC16F13145_App_I2C.X`
- Run script example:
  ```bash
  pymdfu update --tool mcp2221a --interface i2c --image App_I2C.img --clk-speed 50000 --address 32
  ```
  </details>

> **Tip:** The user can find the port name of the Curiosity Nano with the MPLAB® Data Visualizer.

</details>

## Debugging Tips
- Useful `pymdfu` commands
```
$ > pymdfu -V
pymdfu version 2.5.1.9
MDFU protocol version 1.2.0

$ > pymdfu update --tool serial --port COM3 --baudrate 115200 --image App_UART.img
Upgrade finished successfully
```

- Adding the CLI flag -v debug at the end of the pymdfu command will enable debug logging for the Python tool, allowing the user to see the data transfers in more detail

- To view the program's print statements, open the MPLAB® Data Visualizer, click the play button (▶) next to the Curiosity Nano's port name to start capturing data, then click the 'Send to terminal' button to display the output as text

Data Visualizer Settings:

- Baud rate: 9600
- Char Length: 8
- Parity Bit: None
- Stop Bits: 1
- DTR: Enabled
- RTS: Enabled

**General Tips:**
- Use the MPLAB® Data Visualizer to confirm port and monitor serial output
- The on-board LED (LED0) indicates the status: solid in bootloader, blinking in application
- Press the on-board button (SW0) while the application is running to trigger a reset, and re-enter Bootloader mode

---


[Back to Top](#8-bit-microchip-device-firmware-update-mdfu-solution-for-the-pic16f13145-curiosity-nano-evaluation-kit)

