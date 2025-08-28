// 3. 다음은 C언어의 코드이다. 다음의 조건에 맞추어 알맞은 출력값을 작성하시오.

/*
[조건]
입력값은 홍길동, 김철수, 박영희 순서로 주어진다.
*/

#include <stdio.h>
#include <stdlib.h>

char n[30];  // 전역 문자열 배열 (1개 공간만 존재)

char *test() {
    printf("입력하세요 : ");
    gets(n);           // 보안상 위험한 함수, 대신 fgets 권장
    return n;
}

int main() {
    char *test1; // 입력: 홍길동 → n = "홍길동"
    char *test2; // 입력: 김철수 → n = "김철수" (홍길동은 덮어쓰기)
    char *test3; // 입력: 박영희 → n = "박영희" (김철수도 덮어쓰기)

    test1 = test();    // 입력1 → n에 저장
    test2 = test();    // 입력2 → n에 덮어씀
    test3 = test();    // 입력3 → n에 다시 덮어씀

    printf("%s\n", test1); // "박영희"
    printf("%s\n", test2); // "박영희"
    printf("%s\n", test3); // "박영희"

    return 0;
}