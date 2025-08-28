// 4. 아래 코드에 대한 출력 값을 작성하시오.

#include <stdio.h>

void main(){

    int result[5] = {0}; // 모든 값을 0으로 초기화, 빈칸으로 놔도 0으로 초기화됨
    int arr[5] = {77,32,10,99,50};

    for(int i = 0; i < 5; i++) {
        result[i] = 1;
        for(int j = 0; j < 5; j++) {
            if(arr[i] <arr[j]) result[i]++;
        }
    }

    for(int k = 0; k < 5; k++) {
        printf("%d",result[k]);
    }
}