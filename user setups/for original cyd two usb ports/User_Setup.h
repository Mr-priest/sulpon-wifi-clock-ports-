// TFT_eSPI 2.5.43 setup for the two-USB ESP32-2432S028 / CYD2USB
// panel marked TPM408-2.8. Copy this file's CONTENTS into the library's
// User_Setup.h after making a backup of the original.

#define USER_SETUP_INFO "Sulphon CYD2USB TPM408 ST7789 diagnostic"

// Display controller. The two-USB TPM408 variant is documented with ST7789.
#define ST7789_DRIVER
#define TFT_WIDTH  240
#define TFT_HEIGHT 320

// TFT pins: ESP32-WROOM-32 CYD2USB
#define TFT_MISO 12
#define TFT_MOSI 13
#define TFT_SCLK 14
#define TFT_CS   15
#define TFT_DC    2
#define TFT_RST  -1       // Display reset is tied to board reset/EN
#define TFT_BL   21
#define TFT_BACKLIGHT_ON HIGH

// Use the ESP32 HSPI bus connected to the TFT.
#define USE_HSPI_PORT

// Start slowly for diagnosis. Increase only after this is stable.
#define SPI_FREQUENCY 10000000
#define SPI_READ_FREQUENCY 8000000
#define SPI_TOUCH_FREQUENCY 2500000

// Minimal fonts required by this diagnostic.
#define LOAD_GLCD
#define LOAD_FONT2
#define LOAD_FONT4
#define LOAD_FONT6
#define LOAD_FONT7
#define LOAD_FONT8
// CYD2USB ST7789 colour configuration.
// The two-USB ST7789 variant is commonly BGR with inversion disabled.
#define TFT_RGB_ORDER TFT_BGR
#define TFT_INVERSION_OFF
