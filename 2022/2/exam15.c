// 15. 다음 C언어에서 출력에 대한 알맞은 답을 작성하시오..

#include <stdio.h>
 
int len(char*p);
 
int main(){
 
  char*p1 = "2022";
  char*p2 = "202207";  
  
  int a = p1;  // 문자열 길이 측정
  int b = p2;
  
  printf("%d", len(a) + len(b));  // 4 + 6 = 10
 
}
 
int len(char*p){
  int r = 0;
  while(*p != '\0'){  // 문자열 끝까지 반복
    p++;
    r++;
  }
  return r;
}