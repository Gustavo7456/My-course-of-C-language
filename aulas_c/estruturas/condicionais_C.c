#include <stdio.h>

int main(){
    int temperatura = 35;

    if (temperatura > 40){
        printf("alerta:temperatura alta! \n");
    } else if (temperatura > 30){
        printf("temperatura confortavel. \n");
    } else {
        printf("temperatura baixa. \n");
    }
    return 0;
}