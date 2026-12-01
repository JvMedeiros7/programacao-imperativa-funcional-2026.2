/* Questao 28: Mini biblioteca (questao avancada). */

#include <stdio.h>
#include <string.h>
#ifdef _WIN32
#include <windows.h>
#endif

#define MAX 10

typedef struct {
    char titulo[50];
    char autor[50];
    int ano;
    int disponivel;
} Livro;

void cadastrar(Livro acervo[], int *qtd);
void listar(Livro acervo[], int qtd);
int buscar(Livro acervo[], int qtd, char titulo[]);
void emprestar(Livro acervo[], int qtd);
void devolver(Livro acervo[], int qtd);

int main(void) {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    Livro acervo[MAX];
    int qtd = 0, opcao;
    char titulo[50];
    int pos;

    do {
        printf("\n--- MINI BIBLIOTECA ---\n");
        printf("1 - Cadastrar livro\n");
        printf("2 - Listar todos\n");
        printf("3 - Buscar por título\n");
        printf("4 - Emprestar\n");
        printf("5 - Devolver\n");
        printf("0 - Sair\n");
        printf("Opção: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1:
                cadastrar(acervo, &qtd);
                break;
            case 2:
                listar(acervo, qtd);
                break;
            case 3:
                printf("Título: ");
                scanf("%s", titulo);
                pos = buscar(acervo, qtd, titulo);
                if (pos == -1)
                    printf("Livro não encontrado.\n");
                else
                    printf("%s | %s | %d | %s\n", acervo[pos].titulo, acervo[pos].autor,
                           acervo[pos].ano, acervo[pos].disponivel ? "Disponível" : "Emprestado");
                break;
            case 4:
                emprestar(acervo, qtd);
                break;
            case 5:
                devolver(acervo, qtd);
                break;
            case 0:
                printf("Encerrando...\n");
                break;
            default:
                printf("Opção inválida!\n");
        }
    } while (opcao != 0);

    return 0;
}

void cadastrar(Livro acervo[], int *qtd) {
    if (*qtd == MAX) {
        printf("Acervo cheio!\n");
        return;
    }

    printf("Título: ");
    scanf("%s", acervo[*qtd].titulo);
    printf("Autor: ");
    scanf("%s", acervo[*qtd].autor);
    printf("Ano: ");
    scanf("%d", &acervo[*qtd].ano);
    acervo[*qtd].disponivel = 1;

    (*qtd)++;
    printf("Livro cadastrado!\n");
}

void listar(Livro acervo[], int qtd) {
    int i;

    if (qtd == 0) {
        printf("Nenhum livro cadastrado.\n");
        return;
    }

    printf("\n%-20s %-20s %6s %-12s\n", "TÍTULO", "AUTOR", "ANO", "SITUAÇÃO");
    for (i = 0; i < qtd; i++)
        printf("%-20s %-20s %6d %-12s\n", acervo[i].titulo, acervo[i].autor,
               acervo[i].ano, acervo[i].disponivel ? "Disponível" : "Emprestado");
}

int buscar(Livro acervo[], int qtd, char titulo[]) {
    int i;
    for (i = 0; i < qtd; i++)
        if (strcmp(acervo[i].titulo, titulo) == 0)
            return i;
    return -1;
}

void emprestar(Livro acervo[], int qtd) {
    char titulo[50];
    int pos;

    printf("Título a emprestar: ");
    scanf("%s", titulo);
    pos = buscar(acervo, qtd, titulo);

    if (pos == -1)
        printf("Livro não encontrado.\n");
    else if (!acervo[pos].disponivel)
        printf("O livro já está emprestado.\n");
    else {
        acervo[pos].disponivel = 0;
        printf("Empréstimo realizado!\n");
    }
}

void devolver(Livro acervo[], int qtd) {
    char titulo[50];
    int pos;

    printf("Título a devolver: ");
    scanf("%s", titulo);
    pos = buscar(acervo, qtd, titulo);

    if (pos == -1)
        printf("Livro não encontrado.\n");
    else if (acervo[pos].disponivel)
        printf("O livro já está no acervo.\n");
    else {
        acervo[pos].disponivel = 1;
        printf("Devolução registrada!\n");
    }
}
