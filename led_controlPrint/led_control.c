#include <stdio.h>
#include <string.h>
#include "led_control.h"

void control_led(uint8_t *reg, const char *cmd) {
    if (strcmp(cmd, "ON0") == 0) *reg |= (1u << 0);
    else if (strcmp(cmd, "OFF0") == 0) *reg &= ~(1u << 0);
    else if (strcmp(cmd, "ON1") == 0) *reg |= (1u << 1);
    else if (strcmp(cmd, "OFF1") == 0) *reg &= ~(1u << 1);
    else printf("알 수 없는 명령: %s\n", cmd);
}
