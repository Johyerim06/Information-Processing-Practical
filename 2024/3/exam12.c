#include <stdio.h>
#include <stdlib.h>

// Node라는 구조체(링크드 리스트의 한 칸)를 정의
struct Node {
    int value;              // 이 칸에 저장되는 값 (정수)
    struct Node* next;     // 다음 칸을 가리키는 포인터 (화살표 역할)
};

// 두 개씩 값을 바꾸는 함수
void func(struct Node* node) {
    // 현재 노드와 그 다음 노드가 NULL이 아닐 때까지 반복
    while (node != NULL && node->next != NULL) {
        int t = node->value;              // 현재 노드의 값을 임시로 저장
        node->value = node->next->value;  // 다음 노드의 값을 현재 노드에 복사
        node->next->value = t;            // 임시 저장한 값(t)을 다음 노드에 넣기 → 값 바꾸기 완료!
        node = node->next->next;          // 두 칸 앞으로 이동 (다음 쌍 비교 위해)
    }
}

int main() {
    // 노드 3개 생성 (값: 1, 2, 3)
    struct Node n1 = {1, NULL};  // 첫 번째 노드 (1)
    struct Node n2 = {2, NULL};  // 세 번째 노드 (2)
    struct Node n3 = {3, NULL};  // 두 번째 노드 (3)

    // 노드 연결: n1 → n3 → n2
    n1.next = &n3;  // n1 다음은 n3
    n3.next = &n2;  // n3 다음은 n2

    // 값 교체 함수 호출 (짝을 지어 값들을 바꿔줌)
    func(&n1);

    // 결과 출력: 노드들을 순서대로 출력
    struct Node* current = &n1;  // 처음 노드부터 시작
    while (current != NULL) {    // 마지막 노드까지 반복
        printf("%d", current->value);  // 현재 노드의 값 출력
        current = current->next;       // 다음 노드로 이동
    }
}