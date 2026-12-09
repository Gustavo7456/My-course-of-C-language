#include<stdio.h>

int main(){

    int idade;
    float altura;
    char letra_favorita;


    printf("qual a sua idade?\n");
    scanf(" %i", &idade);
    printf("qual a sua altura?\n");
    scanf(" %f", &altura);
    printf("qual a sua letra favorita?\n");
    scanf(" %c", &letra_favorita);


    printf("a sua idade eh: %i\n"\
    "a sua altura eh: %F\n"\
    "a sua letra favorita eh: %c\n"\
    ,idade, altura, letra_favorita);
}