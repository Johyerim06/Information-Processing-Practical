// 10. 다음은 C언어의 포인터 문제이다. 알맞는 출력값을 작성하시오.

#include <stdio.h>

int main() {
    char* p = "KOREA";

    printf("%s \n", p);       // 전체 문자열
    printf("%s \n", p + 1);   // p+1부터 끝까지 출력
    printf("%c \n", *p);      // p가 가리키는 문자 1개
    printf("%c \n", *(p + 3));// p에서 3칸 뒤 문자
    printf("%c ", *p + 4);    // p가 가리키는 문자의 ASCII + 4
}

/*
p → "KOREA"

인덱스:  0   1   2   3   4
문자:    K   O   R   E   A
주소:   p  p+1 p+2 p+3 p+4
*/