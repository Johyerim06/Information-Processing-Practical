// 2. 다음 C언어의 출력값을 작성하시오.

#include <stdio.h> 
 
int main(){
    char a[] = "Art";
    char* p = NULL;
    p = a;
 
    printf("%sn", a);
    printf("%cn", *p);
    printf("%cn", *a);
    printf("%sn", p);
 
    for(int i = 0; a[i] != '\0'; i++)
    printf("%c", a[i]);
}

/*
Art
A
A
Art
Art
*/