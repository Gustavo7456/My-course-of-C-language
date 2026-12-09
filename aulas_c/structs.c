#include <stdio.h>

int main(void){

    struct ficha_de_aluno{
        char nome [50];
        char disciplina[30];
        float nota_prova1;
        float nota_prova2;
    };

    struct ficha_de_aluno aluno;

    printf("\n---------- Cadastro de aluno -----------\n\n\n");
    printf("nome do  aluno ......: ");
    fflush(stdin);


    fgets(aluno.nome, sizeof(aluno.nome), stdin);
    printf("disciplina ......: ");
    fflush(stdin);
    fgets(aluno.disciplina, sizeof(aluno.disciplina), stdin);

    printf("informe a1a nota ..: ");
    scanf("%f", &aluno.nota_prova1);

    printf("informe a 2a nota ..: ");
    scanf("%f", &aluno.nota_prova2);
    
    printf("\n\n --------- Lendo os dados da struct ---------\n\n");
    printf("Nome ...........: %s", aluno.nome);
    printf("Disciplina .....: %s", aluno.disciplina);
    printf("nota da  prova 1 ...:%.2f\n", aluno.nota_prova1);
    printf("nota da prova 2 ...: %.2f\n", aluno.nota_prova2);

    getchar();
    return 0;
}