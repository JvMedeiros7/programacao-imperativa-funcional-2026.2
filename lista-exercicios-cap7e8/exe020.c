/* Questao 20: Cadastro de aluno com typedef struct. */

#include <stdio.h>
#ifdef _WIN32
#include <windows.h>
#endif

typedef struct {
    char nome[50];
    int matricula;
    float nota1, nota2;
} Aluno;

int main(void) {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    Aluno a;
    float media;

    printf("Nome: ");
    scanf("%s", a.nome);
    printf("Matrícula: ");
    scanf("%d", &a.matricula);
    printf("Nota 1: ");
    scanf("%f", &a.nota1);
    printf("Nota 2: ");
    scanf("%f", &a.nota2);

    media = (a.nota1 + a.nota2) / 2;

    printf("\nAluno: %s (matrícula %d)\n", a.nome, a.matricula);
    printf("Média: %.2f\n", media);

    if (media >= 7)
        printf("Aprovado\n");
    else if (media >= 4)
        printf("Final\n");
    else
        printf("Reprovado\n");

    return 0;
}
