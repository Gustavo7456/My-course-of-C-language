#include <stdio.h>
#include <stdlib.h>

int main(void){

    FILE *pont_arq;

    pont_arq = fopen("arquivo.txt", "a");

    fclose(pont_arq);

    printf("o arquivo foi criado com sucesso");

    if(pont_arq == NULL){
        printf("erro, nao foi possivel abrir o arquivo\n");

    }
    else{
        printf("oarquivofoi aberto com sucesso");
    }

    system("pause");
    return(0);
}