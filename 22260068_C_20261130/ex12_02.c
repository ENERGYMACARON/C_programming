#pragma warning(disable:4996)
#include <stdio.h>

int main() {
    int a, *p, **q, ***r;

    p = &a, q = &p, r = &q;

    printf("숫자를 입력하세요: ");
    scanf("%d", &a);
    printf("입력한 숫자는: %d\n", a);

    printf("숫자를 입력하세요: ");
    scanf("%d", p);
    printf("입력한 숫자는: %d\n", a);

    printf("숫자를 입력하세요: ");
    scanf("%d", *q);
    printf("입력한 숫자는: %d\n", a);

    printf("숫자를 입력하세요: ");
    scanf("%d", **r);
    printf("입력한 숫자는: %d\n", a);

}