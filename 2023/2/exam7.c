// 7. 다음 소스코드의 알맞은 출력 결과를 작성하시오

#include <stdio.h>

int main() {
    int c = 0;

    for (int i = 1; i <= 2023; i++) {
        if (i % 4 == 0) c++;
    }
    printf("%d", c);
}