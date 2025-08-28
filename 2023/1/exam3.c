#include <stdio.h>
 
int main(){
    char* a = "qwer";
    char* b = "qwtety";
 
    // a의 모든 문자에 대해 반복
    for(int i = 0; a[i] != '\0' ; i++){
        // b의 모든 문자에 대해 반복
        for(int j = 0; b[j] != '\0'; j++){
            // 만약 a[i]와 b[j]가 같다면 출력
            if(a[i] == b[j]) printf("%c", a[i]);
        }
    }
    return 0; // 프로그램 종료
}

/* 
- a = "qwer" → a[0]='q', a[1]='w', a[2]='e', a[3]='r'
- b = "qwtety" → b[0]='q', b[1]='w', b[2]='t', b[3]='e', b[4]='t', b[5]='y'

i = 0, a[i] = 'q'
  → b[0] = 'q'  → 같음 → 출력: q

i = 1, a[i] = 'w'
  → b[1] = 'w'  → 같음 → 출력: w

i = 2, a[i] = 'e'
  → b[3] = 'e'  → 같음 → 출력: e

i = 3, a[i] = 'r'
  → b[0~5] 모두와 다름 → 출력 없음


  -> 최종 출력 결과 : qwe
*/