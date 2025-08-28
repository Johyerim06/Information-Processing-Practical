// 6. 아래 코드에서 출력되는 값을 작성하시오.

#include <stdio.h>
#include <stdlib.h>

// 정수형 static 변수 x를 0으로 초기화하고, 2씩 증가시켜서 반환하는 함수
int increment() {
    static int x = 0;   // static이므로 한 번만 초기화되고, 이후에도 값이 유지됨
    x += 2;             // x에 2를 더함
    return x;           // x 값을 리턴
}

int main() {
    int x = 1;         // 지역 변수 x를 1로 설정 (increment의 static x와는 다른 변수임)
    int sum = 0;       // 합계를 저장할 sum 변수를 0으로 초기화

    // 반복문: i = 0부터 3까지 (총 4번 반복)
    for(int i = 0; i < 4; i++) {
        x++;                   // 지역 변수 x를 1 증가시킴 (사실 이 값은 sum과 무관)
        sum += increment();    // increment 함수의 결과를 sum에 더함
    }

    printf("%d", sum);         // sum 값을 출력
}


// 답 : 20

/* 
increment() 함수는 static int x = 0;에서 시작해서 매번 호출될 때마다 x += 2씩 누적해서 반환

호출 횟수	리턴값
1번째	    2
2번째	    4
3번째	    6
4번째	    8
*/