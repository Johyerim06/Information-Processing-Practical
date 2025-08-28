// 14. 다음 코드에서 괄호안에 알맞는 값을 변수명으로 작성하시오.

#include <stdio.h>
void swap(int *a, int idx1, int idx2) {
 int t= a[idx1];
 a[idx1] = a[idx2];
 a[idx2] = t; // ①
}

void  Usort(int *a, int len) {
  for(int i = 0; i < len - 1; i++) 
     for(int j = 0; j < len - 1 - i; j++)
        if(a[j] > a[j+1])
            swap(a,j,j+1);
}

void main(){
 int a[] = {85, 75, 50, 100, 95};
 int nx = 5;
 Usort(a, nx);  // ②
}

/*
(1) idx2
(2) nx
*/