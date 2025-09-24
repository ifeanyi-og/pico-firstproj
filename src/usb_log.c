#include "pico/stdio.h"
#include <stdio.h>

#include "usb_log.h"

uint8_t counter = 0;

void print_counter()
{
    printf("Count = %d.\n", counter);
    counter++;
    if (16 <= counter) {counter = 0;}
}