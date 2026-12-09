#include <stdio.h>


int main(){
    int table[9][9];

    //preenchimetoda matriz
    for (int i= 0; i < 9; i++){
        for (int j =  0; j < 9; j++){
            table[i][j] = (i + 1) *(j + 1);
        }
    }
        //exibicao da matriz
        for (int i = 0; i < 9; i++){
        for (int j = 0; j < 9;j++){
    printf("%4d", table[i][j]);
    }
    
    printf("\n");
}
 return 0;
}
