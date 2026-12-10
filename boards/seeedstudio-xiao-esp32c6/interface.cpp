#include "core/powerSave.h"
#include <interface.h>

void _setup_gpio() {
    pinMode(3, OUTPUT);
    digitalWrite(3, LOW);
    pinMode(14, OUTPUT);
    digitalWrite(14, LOW);

    bruceConfigPins.sys_i2c = {(gpio_num_t)22, (gpio_num_t)23};
    bruceConfigPins.i2c_bus = {(gpio_num_t)22, (gpio_num_t)23};
    bruceConfigPins.uart_bus = {(gpio_num_t)17, (gpio_num_t)16};
    bruceConfigPins.gps_bus = {(gpio_num_t)17, (gpio_num_t)16};
    bruceConfigPins.badusb_bus = {(gpio_num_t)17, (gpio_num_t)16};

    bruceConfigPins.irTx = 0;
    bruceConfigPins.irRx = 1;
    bruceConfigPins.rfTx = 0;
    bruceConfigPins.rfRx = 1;

    bruceConfigPins.outer_bus = {(gpio_num_t)19, (gpio_num_t)20, (gpio_num_t)18, (gpio_num_t)2};
    bruceConfigPins.SDCARD_bus = {(gpio_num_t)19, (gpio_num_t)20, (gpio_num_t)18, (gpio_num_t)2};
    bruceConfigPins.PN532_bus = {(gpio_num_t)19, (gpio_num_t)20, (gpio_num_t)18, (gpio_num_t)2};
    bruceConfigPins.CC1101_bus = {
        (gpio_num_t)19, (gpio_num_t)20, (gpio_num_t)18, (gpio_num_t)2, GPIO_NUM_NC, GPIO_NUM_NC
    };
    bruceConfigPins.NRF24_bus = {
        (gpio_num_t)19, (gpio_num_t)20, (gpio_num_t)18, (gpio_num_t)2, GPIO_NUM_NC, GPIO_NUM_NC
    };

    bruceConfig.startupApp = "WebUI";
}

void _post_setup_gpio() {}

void _setBrightness(uint8_t brightval) {}

void InputHandler(void) {}

void powerOff() {}

void checkReboot() {}
