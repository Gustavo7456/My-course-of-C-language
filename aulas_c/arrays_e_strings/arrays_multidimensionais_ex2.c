#include <stdio.h>

int main(){
    int a[3][4];
    for (int i = 0; i < 3; i++){
        for (int j = 0; j < 4; j++){
            a[i][j] = (i + 3) * (j + 4);
        }

    }
   for (int i = 0; i < 3; i++){
    for (int j = 0; j < 4; j++ ){
        printf("%4d", a[i][j]);
    }
    printf("\n");
   }
   return 0;
}