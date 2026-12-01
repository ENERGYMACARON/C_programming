#include <stdio.h>

int main() {
    char str[6] = "hello";
    char* pstr;

    pstr = str;

    printf("str: %s\n", str);
    printf("*pstr = %c\n", *pstr);
    printf("pstr = %s\n", pstr);
    printf("pstr 주소 = %p\n", pstr);

    return 0;
}