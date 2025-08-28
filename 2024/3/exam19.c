// 19. 아래 코드에서 출력되는 값을 작성하시오.

#include <stdio.h>
#include <stdlib.h>

// 배열 값을 바꾸는 함수
void func1(int** arr, int size) {
	for(int i=0; i < size; i++) {
		// arr[i] = (arr[i] + i) % size
		// -> 배열 arr의 i번째 값을, 기존 값에 i를 더하고, 그 결과를 size(=5)로 나눈 나머지 값으로 바꾼다는 뜻
		*(*arr + i) = (*(*arr + i) + i) % size;
	}
}
// func1에서 arr[i] = (arr[i] + i) % size 계산 결과 설명:

// i = 0 → arr[0] = (3 + 0) % 5 = 3
// i = 1 → arr[1] = (1 + 1) % 5 = 2
// i = 2 → arr[2] = (4 + 2) % 5 = 6 % 5 = 1
// i = 3 → arr[3] = (1 + 3) % 5 = 4
// i = 4 → arr[4] = (5 + 4) % 5 = 9 % 5 = 4

// 최종 arr = {3, 2, 1, 4, 4}


// 숫자 하나를 배열 값으로 바꾸는 함수
void func2(int* num, int* arr) {
	// num = arr[num % 4]
	*num = arr[*num % 4];
}

int main() {
	// 배열 선언 (arr = [3, 1, 4, 1, 5])
	int arr[] = {3, 1, 4, 1, 5};

	// 포인터 p는 배열 arr를 가리킴
	int* p = arr;

	// pp는 p를 가리킴 (즉, 이중 포인터)
	int** pp = &p;

	// num이라는 숫자 변수 만들고 6으로 설정
	int num = 6;

	// 배열 arr의 값을 바꿈
	func1(pp, 5);

	// num 값을 바꿈 (배열에서 어떤 값을 가져옴)
	func2(&num, arr);

	// 최종 결과 출력
	printf("%d", num);
}