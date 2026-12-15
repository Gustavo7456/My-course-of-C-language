#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    FILE *pont_arq;
    int r;

    pont_arq = fopen("arquivo2.txt", "w");


    if (pont_arq == NULL)
    {
        printf("erro ao abrir");
        exit(1);
    }

    r = fputs("progamando em linguagm C", pont_arq);

    if(r == EOF){
        printf("erro ao gravvar os dados! \n");
    }

    else{
        printf("dados gravados com sucesso \n");
    }
    fclose(pont_arq);
    return 0;
    
}