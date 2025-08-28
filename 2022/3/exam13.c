// 13. 다음 코드에 대한 출력 값을 작성하시오.

#include <stdio.h>

int main() {
    int n;
    int k;
    int s;
    int el = 0;

    for(n = 6; n <= 30; n++) {
        s = 0;
        k = n / 2;
        for(int j = 1; j <= k; j++) {
            if(n % j == 0) {
                s = s + j;
            }
        }
        if(s == n) {
            el++;
        }
    }

    printf("%d", el);
    return 0;
}

/*
이 코드는 **완전수(perfect number)**를 찾는 코드야!

완전수란? 자기 자신을 제외한 약수들의 합이 자기 자신이 되는 수
예: 6 → 1 + 2 + 3 = 6
예: 28 → 1 + 2 + 4 + 7 + 14 = 28

그래서 6부터 30까지 완전수 몇 개인지 세는 코드야
👉 출력값은 2 (6, 28)
*/