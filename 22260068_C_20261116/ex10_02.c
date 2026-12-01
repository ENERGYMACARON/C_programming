#include <stdio.h>

int main() {
    char c = 'P';
    float f = 2.15f;
    double d = 2.15;
    char *pc = &c;
    float *pf = &f; // float 형 변수를 가르키는 포인터로 변경
    double *pd = &d; // double 형 변수를 가르키는 포인터로 변경

    // 포인터를 통해 각 변수의 값 출력
    printf("c의 값: %c\n", *pc);
    printf("f의 값: %f\n", *pf);
    printf("d의 값: %lf\n", *pd);

    // 각 변수의 메모리 주소 출력
    printf("c의 주소: %p\n", pc);
    printf("f의 주소: %p\n", pf);
    printf("d의 주소: %p\n", pd);

    return 0;
}