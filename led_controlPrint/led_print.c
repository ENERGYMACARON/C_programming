#include <stdio.h>
#include "led_print.h"

void print_leds(const uint8_t *reg) {
    printf("레지스터 값: 0x%02X | LED1:%d LED0:%d\n",
            *reg, (*reg >> 1) & 1u, (*reg >> 0) & 1u);
}