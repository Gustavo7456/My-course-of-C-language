#include <stdio.h>

int main(){
    int opcao = 2;

    switch(opcao){
        case 1:
        printf("opcao 1 selecionada.\n");
        break;
        case 2:
        printf("opcao 2 selecionada.\n");
        break;
        default:printf("opcao invalida.\n");
    }

    return 0;
}