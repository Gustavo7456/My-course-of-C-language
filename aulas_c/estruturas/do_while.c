# include <stdio.h>

int main(){
    int numero;

    do {
        printf("digite um numero (0 para sair): ");
        scanf("%d", &numero);
    } while (numero != 0);

    printf("progama encerrado. \n");
    return 0;
}