#include  <stdio.h>

int multiplica(int  N1, int N2){
	int resultado;
	resultado = N1 * N2;
	return (resultado);
}

int main(void){
	int V1, V2,resultado;
	printf("digite o primeiro valor: ");
	scanf("%d", &V1);
	printf("digite o segundo valor: ");
	scanf("%d", &V2);

	resultado = multiplica(V1, V2);
	printf("resultado = %d\n", resultado);

	return 0;
}
