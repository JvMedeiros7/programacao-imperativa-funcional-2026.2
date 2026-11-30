/*
 * Questao 15: Lista de convidados - matriz de strings (Cap. 7).
 *
 * char convidados[5][30] e um vetor de 5 strings de ate 29 caracteres mais o
 * '\0'. convidados[i] e a string da linha i e pode ser usada diretamente nas
 * funcoes de string.
 *
 * strcmp(a, b) devolve 0 quando as duas strings sao IGUAIS (e nao 1), por
 * isso o teste e "strcmp(...) == 0". A comparacao e sensivel a maiusculas e
 * minusculas.
 *
 * O formato " %[^\n]" no scanf le a linha inteira (inclusive espacos) ate a
 * quebra de linha, e o espaco inicial descarta o '\n' deixado pela leitura
 * anterior.
 */

#include <stdio.h>
#include <string.h>
#ifdef _WIN32
#include <windows.h>
#endif

#define QTD 5
#define TAM_NOME 30

int main(void) {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    char convidados[QTD][TAM_NOME];
    char procurado[TAM_NOME];
    int posicao = -1;

    for (int i = 0; i < QTD; i++) {
        printf("Digite o nome do convidado %d: ", i + 1);
        scanf(" %[^\n]", convidados[i]);
    }

    printf("\nDigite o nome a ser procurado: ");
    scanf(" %[^\n]", procurado);

    for (int i = 0; i < QTD; i++) {
        if (strcmp(convidados[i], procurado) == 0) {
            posicao = i + 1;
            break;
        }
    }

    printf("\n");
    if (posicao != -1) {
        printf("%s está na lista, na posição %d.\n", procurado, posicao);
    } else {
        printf("%s não está na lista de convidados.\n", procurado);
    }

    return 0;
}
