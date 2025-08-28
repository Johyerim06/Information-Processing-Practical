
// 11. 다음 C언어로 구현된 프로그램을 분석하여 그 실행 결과를 쓰시오.

#include <stdio.h>
#include <stdlib.h>


// [3] s의 문자열을 d로 복사
void func(char *d, char *s) {
	int sum = 0;
	while (*s) {  // [4] s가 가리키는 값이 널 문자(\0)면 종료
		*d = *s;  // [5] s가 가리키는 문자를 d가 가리키는 위치에 복사

        // [6] 문자 하나 복사 후 포인터 한 칸씩 증가
		d++;
		s++;
	}
	*d = '\0';  // [7] 문자열의 끝
}
// [8] str2가 "first"로 바뀜

int main() {
	char* str1 = "first";  // [1] 문자열 "first"를 가리키는 포인터
	char str2[50] = "teststring";  // [2] 문자열 "teststring"을 담고 있는 50 크기의 배열
	int result = 0;
	func(str2, str1);

	for (int i = 0; str2[i] != '\0'; i++) {  // [9] str2[i]가 널 문자 될 때까지 반복
		result += i;  // [10] first의 길이 5. 0~4까지 순회. 0 + 1+ 2+ 3 + 4 = 10
	}
	printf("%d", result);  // [11] 10 출력
	return 0;
}

// 정답 : 10