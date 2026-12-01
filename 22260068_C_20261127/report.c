#include <stdio.h>
#include <stdint.h>
#include <string.h>

/* 8비트 가상 LED 레지스터 (0~7번 비트를 LED 8개로 가정) */
static uint8_t led_reg = 0x00u;

/* 함수 원형 선언: main 함수 뒤쪽에 정의된 함수를 미리 알림 */
void control_led(uint8_t *reg, const char *cmd);
void print_leds(const uint8_t *reg);

int main(void) {
    uint8_t *p_reg = &led_reg; /* LED 레지스터의 주소를 저장하는 포인터 */
    const char *msg;           /* 명령 문자열의 시작 주소를 가리키는 포인터 */

    msg = "ON0";
    printf("명령: %s -> ", msg);
    control_led(p_reg, msg);
    print_leds(p_reg);

    msg = "ON1";
    printf("명령: %s -> ", msg);
    control_led(p_reg, msg);
    print_leds(p_reg);

    msg = "OFF0";
    printf("명령: %s -> ", msg);
    control_led(p_reg, msg);
    print_leds(p_reg);

    return 0;
}

/* 문자열 포인터(cmd)를 받아 레지스터 포인터(reg)를 조작하는 함수 */
void control_led(uint8_t *reg, const char *cmd) {
    if (strcmp(cmd, "ON0") == 0) {
        *reg |= (1u << 0);  /* 0번 LED 켜기 */
    } else if (strcmp(cmd, "OFF0") == 0) {
        *reg &= ~(1u << 0); /* 0번 LED 끄기 */
    } else if (strcmp(cmd, "ON1") == 0) {
        *reg |= (1u << 1);  /* 1번 LED 켜기 */
    } else if (strcmp(cmd, "OFF1") == 0) {
        *reg &= ~(1u << 1); /* 1번 LED 끄기 */
    } else {
        printf("알 수 없는 명령: %s\n", cmd);
    }
}

void print_leds(const uint8_t *reg) {
    printf("레지스터 값: 0x%02X | LED1:%d LED0:%d\n",
           *reg,
           (*reg >> 1) & 1u,
           (*reg >> 0) & 1u);
}