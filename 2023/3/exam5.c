// 5. C언어에서 구조체의 멤버에 접근하기 위해 괄호안의 '기호'를 작성하시오.

#include <stdio.h>
#include <stdlib.h>

// Data라는 구조체 정의
typedef struct Data {
    char c;        // 사용하지는 않지만, 1바이트 공간
    int *numPtr;   // 정수(int)를 가리키는 포인터
} Data;

int main() {
    int num = 10;                  // int 변수 num 선언하고 10 저장
    Data d1;                       // 스택에 Data 구조체 변수 d1 생성
    Data *d2 = malloc(sizeof(Data));  // 힙에 Data 크기만큼 공간 할당하고 포인터 d2에 저장

    d1.numPtr = &num;  // d1.numPtr이 num 변수의 주소를 가리키게 함
    d2->numPtr = &num; // d2가 가리키는 구조체의 numPtr도 num 주소를 가리키게 함

    // *포인터 → 실제 가리키는 값(10)을 읽어 출력
    printf("%d\n", *d1.numPtr);   // 출력: 10
    printf("%d\n", *d2->numPtr);  // 출력: 10

    free(d2);  // malloc으로 할당한 메모리 해제
    return 0;
}

// [출력결과]
// 10
// 10
