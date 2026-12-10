#include <stdio.h>

int soma(int n){

    if (n == 1)
    return 1;
    else
 return (n = soma (n - 1));
}

int main(){
    int n;
    printf("digite um inteiro positivo: ");
    scanf("%d", &n);

    printf("soma: %d\n", soma(n));
}