#include <stdio.h>

int main(){
    int a[3][4];
    int b[4][3];

// ETAPA 1: preencher A
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++) {
            a[i][j] = (i + 1) * (j + 1);
        }
    }

    // ETAPA 2: transpor A para B
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++) {
            b[j][i] = a[i][j];
        }
    }

    // ETAPA 3: exibir B
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 3; j++) {
            printf("%4d", b[i][j]);
        }
        printf("\n");
    }
  return 0; 
}