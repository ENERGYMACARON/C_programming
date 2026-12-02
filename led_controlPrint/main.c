#include <stdio.h>
#include <stdint.h>
#include "led_control.h"
#include "led_print.h"

static uint8_t led_reg = 0x00u;

int main(void) {
	uint8_t *p_reg = &led_reg;
	const char *msg;
	msg = "ON0"; printf("명령: %s -> ", msg); control_led(p_reg, msg); print_leds(p_reg);
	msg = "ON1"; printf("명령: %s -> ", msg); control_led(p_reg, msg); print_leds(p_reg);
	msg = "OFF0"; printf("명령: %s -> ", msg); control_led(p_reg, msg); print_leds(p_reg);
}
