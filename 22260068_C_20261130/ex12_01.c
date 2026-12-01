#include <stdio.h>

int main() {
    int a, *p, **q;

    a = 100, p = &a, q = &p;

    printf("a: %3d\n", a);
    printf("*p: %3d\n", *p);
    printf("**q: %3d\n", **q);

    return 0;
}