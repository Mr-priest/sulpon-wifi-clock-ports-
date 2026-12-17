# Sulphon Wi-Fi Clock – Community Ports

Community-maintained ports and supporting files for running **Sulphon**, a Wi-Fi-enabled clock project, on selected ESP32 display boards.

This repository brings the firmware packages, display-specific setup files, required libraries, and installation instructions together in one place.

> **Please read the installation instructions and check your exact display/board variant before flashing.** CYD boards are sold in multiple hardware revisions, and similar-looking boards may use different display controllers or pin mappings.

## Original project

Sulphon is the original project. You can find the original project/video here:

**[Watch the original Sulphon project on YouTube](https://www.youtube.com/watch?v=HP5z3k2qHfk)**

**Credit and role clarification:** I am not the creator or original developer of Sulphon. I am simply a porter. My work here is focused on adapting/porting Sulphon to the supported display boards and providing the corresponding setup files and installation resources. The original project and its creator deserve the credit for the original idea and project.

## My port in action

Here is a short video showing how the Sulphon port looks and runs:

**[Watch my Sulphon port demonstration on YouTube Shorts](https://www.youtube.com/shorts/Ci7vNjSYrr0)**

## Supported ports in this repository

| Port | Package | Intended hardware |
|---|---|---|
| Original CYD | [Sulphon_for_original_CYD.rar](<main%20firmware%20files/Sulphon_for_original_CYD.rar>) | Original ESP32 CYD board |
| ESP32-S3 display | [Sulphon_for_S3_display.rar](<main%20firmware%20files/Sulphon_for_S3_display.rar>) | ESP32-S3 upgraded CYD/display board |

### Hardware references

These are the boards associated with the ports in this repository. Check the exact model and hardware revision before purchasing or flashing; similarly named display boards are not necessarily interchangeable.

| Port | Board reference | Notes |
|---|---|---|
| Original CYD | [ESP32 Dev Board with 2.8-inch 240×320 TFT touchscreen – Techtonics](https://techtonics.in/product/esp32-dev-board-wifi-bluetooth-with-2-8-inch-240x320-display-tft-touchscreen-cyd/) | Original ESP32 CYD. The listing identifies the ESP32-2432S028, ILI9341 display and resistive touch. |
| Upgraded CYD | [ESP32-S3 LCD]([https://store.electrobot.co.in/product/ESPS3LCD](https://www.amazon.in/Electrobot-ESP32-S3-Capacitive-dashboards-programming/dp/B0HL63TN9V)) | ESP32-S3 upgraded CYD/display board. Verify the exact display and touch-controller revision against your board before using this port. |

The repository also includes a separate setup header for each supported display configuration:

- **Original CYD, two-USB-port variant:** [User_Setup.h](<user%20setups/for%20original%20cyd%20two%20usb%20ports/User_Setup.h>)
- **ESP32-S3 display:** [User_Setup_S3.h](<user%20setups/for%20s3%20display/User_Setup_S3.h>)

The two-USB CYD setup included here is specifically labelled for the **ESP32-2432S028 / CYD2USB TPM408-2.8 ST7789** variant. Do not use it for a different CYD revision without checking the display controller and pinout.

## Repository contents

```text
.
├── installation instruction .docx
├── libraries/
│   └── libraries.rar
├── main firmware files/
│   ├── Sulphon_for_original_CYD.rar
│   └── Sulphon_for_S3_display.rar
└── user setups/
    ├── for original cyd two usb ports/
    │   └── User_Setup.h
    └── for s3 display/
        └── User_Setup_S3.h
```

### Downloads

- **Installation guide:** [installation instruction .docx](<installation%20instruction%20.docx>)
- **Required libraries archive:** [libraries.rar](<libraries/libraries.rar>)
- **All repository files:** browse the [repository](.)

GitHub may show an archive preview rather than download it directly. Open the file page and use the download option, or use **Code → Download ZIP** to download the repository contents.

## Installation

1. Identify your exact board and display variant. Do not choose a firmware package based only on the board's appearance.
2. Download the matching firmware archive from **main firmware files**.
3. Download and extract `libraries.rar`. Follow the included installation guide for where the libraries need to be placed.
4. Use the matching display setup file from **user setups**. The setup header is intended for the corresponding display configuration; follow the guide before replacing or editing any existing library configuration.
5. Open the firmware project in the Arduino IDE and follow the board/core and upload settings specified in the installation guide.
6. Build and upload the firmware. If compilation or display initialization fails, re-check the board variant, library installation, selected setup header, and Arduino board settings before changing pin definitions.

**Do not mix files from different ports.** In particular, do not assume that a setup header for the original CYD is suitable for an ESP32-S3 board, or vice versa.

## Important notes

- These are hardware-specific community ports. Compatibility is not guaranteed for every board marketed as a CYD or ESP32 display.
- Confirm the display controller, resolution, touch hardware, and pin mapping for your particular board.
- Back up any existing TFT_eSPI configuration before changing it.
- Make sure you understand the firmware and flashing process before uploading. Flashing the wrong build or using an incorrect pin configuration can result in a blank or improperly functioning display.
- The installation guide included in this repository is the primary reference for the exact installation procedure.

## Troubleshooting

**The display stays white or blank**

Check that you selected the firmware for the correct board and that the matching display setup file is being used. A different display controller or pin mapping can prevent initialization.

**The colours or orientation are wrong**

Check the display configuration and controller-specific colour order, inversion, and rotation settings. Do not copy settings from another board revision blindly.

**The sketch does not compile**

Check that the libraries archive has been extracted correctly and that the Arduino IDE is using the board/core configuration specified by the installation guide. Also check that the correct setup file is active.

**The firmware uploads but the board does not work correctly**

Reconfirm the exact board revision and port. Uploading successfully does not by itself confirm that the display, touch controller, or other peripherals are configured correctly.

## Credits and project status

This repository contains community ports and supporting configuration files. It is not the original Sulphon project, and these ports should not be mistaken for official upstream releases.

Please retain the original project credits and consult the upstream project for its authorship, licence, and any usage conditions. Check the licence terms before redistributing modified firmware or bundled third-party libraries.

## Issues and feedback

Found a bug or have a setup that is not covered here? Open an issue in this repository and include:

- The exact board model/revision and display controller, if known.
- Which firmware archive you used.
- The Arduino IDE board and core settings.
- The full compilation error or serial output.
- A clear description or photo of the problem, with personal information removed.

Thanks for testing and helping improve these ports!
