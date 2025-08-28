// 1. 아래는 C언어의 2차원 배열 형태이다. 결과는 2차원 배열 형태로 출력된다. 
// 출력값을 적으시오.

#include <stdio.h> 

void main() {
 
    int field[4][4] = {{0,1,0,1},{0,0,0,1},{1,1,1,0},{0,1,1,1}};
    int mines[4][4] = {{0,0,0,0},{0,0,0,0},{0,0,0,0},{0,0,0,0}}; 
    
    int w = 4, h = 4;
    for(int y = 0; y<h; y++) {
        for(int x = 0; x<w; x++) {  
            if(field[y][x] == 0) continue;
    
            for(int i = y-1; i<=y+1; i++) {
                for(int j = x-1; j<=x+1; j++) {
                    if(calculate(w,h,j,i) == 1) {
                        mines[i][j] += 1;
                    }
                }
            }
        }
    }
    for(int y = 0; y<h; y++){
        for(int x = 0; x<w; x++)
            printf("%d", mines[y][x]);
        printf("\n");
    }
}

int calculate(w,h,j,i) {
    if (i >= 0 && i < h && j >= 0 && j < w) return 1;
    return 0;
}