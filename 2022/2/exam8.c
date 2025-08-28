// 8. 다음 소스코드에 대한 출력값을 작성하시오.

#include <stdio.h>

struct A {
    int n;
    int g;
};

int main() {
    struct A a[2];  // A 구조체 배열 선언

    for (int i = 0; i < 2; i++) {
        a[i].n = i;
        a[i].g = i + 1;
    }
    printf("%d\n", a[0].n + a[1].g);  // 0 + 2 = 2 출력
}