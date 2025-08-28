// 9. 다음은 C언어 문제이다. 알맞은 출력값을 작성하시오.

#include <stdio.h>
#define MAX_SIZE 10

int isWhat[MAX_SIZE];   // 스택 배열
int point = -1;         // 스택 포인터

// 스택에 값 넣기 (push)
void into(int num) {
    if (point >= 10) 
        printf("Full");
    isWhat[++point] = num;
}

// 스택에서 값 꺼내기 (pop)
int take() {
    if (isEmpty() == 1) 
        printf("Empty");
    return isWhat[point--];
}

// 스택이 비었는지 확인
int isEmpty() {
    if (point == -1) 
        return 1;
    return 0;
}

// 스택이 가득 찼는지 확인
int isFull() {
    if (point == 10) 
        return 1;
    return 0;
}

int main(int argc, char const *argv[]) {
    int e;
    into(5); into(2);
    while (!isEmpty()) {
        printf("%d ", take());   // 2 5 출력 (LIFO)
        into(4); into(1); printf("%d ", take());       // 1 출력
        into(3); printf("%d ", take());       // 3 출력 
        printf("%d ", take());       // 4 출력
        into(6); printf("%d ", take());       // 6 출력
    }
    return 0;
}