#include <stdio.h>
#include <ctype.h>

int main() {
    char ch = 'a';

    printf("원본 문자: %c\n", ch);

    // toupper 사용
    printf("대문자로 변환: %c\n", toupper(ch));

    // tolower 사용(원본 문자를 대문자로 변경 후 테스트)
    printf("소문자로 변환: %c\n", tolower(toupper(ch)));

    // toascii 사용
    printf("아스키코드로 변환: %d\n", toascii(ch));

    return 0;
}