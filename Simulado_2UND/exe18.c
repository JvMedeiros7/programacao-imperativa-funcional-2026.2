/*
 * Questao 18: Cadastro de funcionarios - vetor de estruturas (Cap. 8).
 *
 * O typedef struct cria o tipo Funcionario, que agrupa dados de tipos
 * diferentes (nome, codigo e salario) sob um unico nome. O vetor
 * Funcionario equipe[QTD] guarda QTD registros completos.
 *
 * O reajuste de 10% e apenas exibido (simulacao), sem alterar o salario
 * armazenado no vetor.
 */

#include <stdio.h>
#ifdef _WIN32
#include <windows.h>
#endif

#define QTD 4
#define TAM_NOME 50

typedef struct {
    char nome[TAM_NOME];
    int codigo;
    float salario;
} Funcionario;

int main(void) {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    Funcionario equipe[QTD];
    float soma = 0.0, media;
    int indiceMaior = 0;

    for (int i = 0; i < QTD; i++) {
        printf("\n--- Funcionário %d ---\n", i + 1);

        printf("Nome: ");
        scanf(" %[^\n]", equipe[i].nome);

        printf("Código: ");
        scanf("%d", &equipe[i].codigo);

        printf("Salário (R$): ");
        scanf("%f", &equipe[i].salario);

        soma += equipe[i].salario;

        if (equipe[i].salario > equipe[indiceMaior].salario) {
            indiceMaior = i;
        }
    }

    media = soma / QTD;

    printf("\n--------- RELATÓRIO ---------\n");
    printf("Maior salário: %s (código %d) - R$ %.2f\n",
           equipe[indiceMaior].nome,
           equipe[indiceMaior].codigo,
           equipe[indiceMaior].salario);
    printf("Média salarial: R$ %.2f\n", media);

    printf("\n--- Reajuste de 10%% (salários abaixo da média) ---\n");
    for (int i = 0; i < QTD; i++) {
        if (equipe[i].salario < media) {
            printf("%s: R$ %.2f -> R$ %.2f\n",
                   equipe[i].nome,
                   equipe[i].salario,
                   equipe[i].salario * 1.10);
        }
    }

    return 0;
}
