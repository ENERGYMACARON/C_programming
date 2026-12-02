#ifndef LED_CONTROL_H
#define LED_CONTROL_H
#include <stdint.h>

void control_led(uint8_t *reg, const char *cmd);
#endif