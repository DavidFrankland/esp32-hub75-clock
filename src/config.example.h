// save this as config.h, and add your own settings

// Wi-Fi settings
const char *WIFI_SSID = "your wifi name goes here";
const char *WIFI_PASSWORD = "your wifi password goes here";

// time settings
const char *TIME_NTP_SERVER = "pool.ntp.org";
const char *TIME_ZONE = "GMT0BST,M3.5.0/1,M10.5.0"; // Europe/London

// ESP32 to HUB75 panel wiring
// this is "ESP32_FORUM_PINOUT"
const int8_t HUB75_R1_PIN = GPIO_NUM_2;
const int8_t HUB75_G1_PIN = GPIO_NUM_15;
const int8_t HUB75_B1_PIN = GPIO_NUM_4;
const int8_t HUB75_R2_PIN = GPIO_NUM_16;
const int8_t HUB75_G2_PIN = GPIO_NUM_27;
const int8_t HUB75_B2_PIN = GPIO_NUM_17;
const int8_t HUB75_A_PIN = GPIO_NUM_5;
const int8_t HUB75_B_PIN = GPIO_NUM_18;
const int8_t HUB75_C_PIN = GPIO_NUM_19;
const int8_t HUB75_D_PIN = GPIO_NUM_21;
const int8_t HUB75_E_PIN = GPIO_NUM_12;
const int8_t HUB75_LAT_PIN = GPIO_NUM_26;
const int8_t HUB75_OE_PIN = GPIO_NUM_25;
const int8_t HUB75_CLK_PIN = GPIO_NUM_22;
