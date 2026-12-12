#include <stdio.h>
#include <stdlib.h>

int main(void){
    float *v;
    int i, num_componentes;

    printf("informe o numero de componentes do vetor\n");
    scanf("%d", &num_componentes);
    v = (float *) malloc(num_componentes * sizeof(float));

    for(i = 0; i<num_componentes; i++){
        printf("\ndigite o valor para a posicao %d do vetor: ", i+1);
        scanf("%f", &v[i]);
    }

    printf("\n*********** Valores do vetor dinamico ************\n\n");
    
    for(i = 0; i < num_componentes; i++){
        printf("%.2f\n", v[i]);
    }

    free(v);

    return 0;
}