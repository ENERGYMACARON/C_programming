#include <stdio.h>

int main() {
    int i = 10;
    int *p;

    p = &i; // p에 i의 주소 저장

    printf("p = %p\n", p);
    printf("(*p)++ = %d\n", (*p)++);
    printf("*p++ = %d\n", *p++);
    printf("p++ = %p\n", p++);

    return 0;
}