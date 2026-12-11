#include <stdio.h>

int main(void){
    int valor = 27;

    int *ptr;

    ptr = &valor;

    printf("utilizando ponteiros\n\n");
    printf ("Conteudo da variavel valor: %d\n", valor);
    printf ("Endereço da variavel valor: %x \n", &valor);
    printf (/*format=*/"Conteudo da variavel ponteiro ptr: %x", ptr);

    return 0;
}