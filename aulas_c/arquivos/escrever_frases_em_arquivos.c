#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void){

    FILE *port_arq;
    char frase[50];
    int i;
    int tamanho;

    port_arq = fopen("arquivo1.txt", "w");
    if (port_arq == NULL){
        printf("erro ao tentar abriro arquivo!");
        exit(1);
    }
    printf("digite a frase a ser gravada no arquivo");
    
    tamanho = strlen(frase);

    for (i=0; i < tamanho; i++)
    {
        fputc(frase[i], port_arq);
    }

    fclose(port_arq);
    return 0;
}