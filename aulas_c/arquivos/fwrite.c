#include <stdio.h>
#include <stdlib.h>

int main (void)
{
    char ch [15] = "teste geral";
    int valor [15] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15};
    FILE *ptarq;

    ptarq = fopen ("binario.bin", "wb");

    if (ptarq!=NULL){
    printf("\n arquivo binario foi aberto com sucesso\n");}
    else{
        printf("\n\nErro: O arquivo binario.bin não foi aberto\n");
        system("pause");
        exit(0);
    }

    fwrite(ch, sizeof (char), 15, ptarq);
    fwrite (valor, sizeof(int), 15,ptarq);

    fclose (ptarq);

    system("pause");
    return(0);

}