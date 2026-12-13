#include <stdio.h>
#include<stdlib.h>

int main(void){
    FILE *port_arq;
    char palavra[20];

    port_arq = fopen("arquivo.txt", "w");


    if(port_arq == NULL){
        printf("erro  na abertura do arquivo");
        return 1;
    }
    printf("Escreva uma palavra para testar gravacao de arquivo: ");
    scanf("%s", palavra);

    fprintf(port_arq, "%s", palavra);

    fclose(port_arq);
    printf("dados gravados com sucesso");
    
    return(0);
}