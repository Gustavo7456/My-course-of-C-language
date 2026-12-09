//exercicio 2 operadores
#include <stdio.h>

int main(){
    int i, j, k, m;

    i=1;
    j=2;
    k=3;
    m=4;

    printf("%d\n", i += j + k);
    printf("%d\n", j *= k * m + 5);
    printf("%d\n", i += j += k += 1 + 2);

    return 0;
}