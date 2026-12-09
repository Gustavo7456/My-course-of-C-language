#include <stdio.h>

int main(){
 int a[3][4];
 for (int i = 0; i < 3; i++) //externo = linha
 for (int j = 0; j < 4; j++) //interno = coluna

 printf("%d", a[i][j]);

}