/* Questao 17: Nome completo no formato "Sobrenome, Nome". */

#include <stdio.h>
#include <string.h>
#ifdef _WIN32
#include <windows.h>
#endif

#define TAM 30

int main(void) {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    char nome[TAM], sobrenome[TAM], completo[TAM * 2 + 2];

    printf("Primeiro nome: ");
    scanf("%s", nome);
    printf("Sobrenome: ");
    scanf("%s", sobrenome);

    strcpy(completo, sobrenome);
    strcat(completo, ", ");
    strcat(completo, nome);

    puts(completo);
    printf("Quantidade de caracteres: %d\n", (int) strlen(completo));

    return 0;
}
