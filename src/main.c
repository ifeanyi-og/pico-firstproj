#include "pico/stdlib.h"
#include "pico/cyw43_arch.h"

#include "usb_log.h"

#ifndef LED_DELAY_MS
#define LED_DELAY_MS 200
#endif



// Perform initialisation
int pico_led_init(void) {
    return cyw43_arch_init();
}

// Turn the led on or off
void pico_set_led(bool led_on) {
    cyw43_arch_gpio_put(CYW43_WL_GPIO_LED_PIN, led_on);
}

int main() {
    int rc = pico_led_init();
    stdio_init_all();

    hard_assert(rc == PICO_OK);
    while (true) {
        pico_set_led(true);
        sleep_ms(4*LED_DELAY_MS);
        pico_set_led(false);
        sleep_ms(LED_DELAY_MS);
        print_counter();
    }
}