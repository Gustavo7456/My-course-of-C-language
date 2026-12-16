#include <stdio.h>
#include<stdlib.h>
int main (void){
    FILE *pont_arq;
    char c;

    pont_arq = fopen("arquivo1.txt", "r");
    if(pont_arq ==  NULL){
        printf("erro ao abrir o arquivo");
        exit(1);
    }

    do{

        c = fgetc(pont_arq);

        printf("%c", c);

    }while (c != EOF);

        fclose(pont_arq);
        system("pause");
        return(0);
}