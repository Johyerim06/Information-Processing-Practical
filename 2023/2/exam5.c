// 5. 다음은 C언어의 문제이다. 알맞은 출력값을 작성하시오.

#include <stdio.h>

int main() {
    int n[3] = {73, 95, 82};  // 세 과목 점수
    int sum = 0;
    int i;

    // 총점 계산
    for (i = 0; i < 3; i++) {
        sum += n[i];
    }

    // 평균 점수에 따른 등급 출력
    switch (sum / 30) {
        case 10:
        case 9: printf("A");
        case 8: printf("B");
        case 7:
        case 6: printf("C");
        default: printf("D");
    }
}