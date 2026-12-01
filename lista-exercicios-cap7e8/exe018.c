/* Questao 18: Tres nomes em ordem alfabetica. */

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

    char n1[TAM], n2[TAM], n3[TAM], aux[TAM];

    printf("Nome 1: ");
    scanf("%s", n1);
    printf("Nome 2: ");
    scanf("%s", n2);
    printf("Nome 3: ");
    scanf("%s", n3);

    if (strcmp(n1, n2) > 0) {
        strcpy(aux, n1);
        strcpy(n1, n2);
        strcpy(n2, aux);
    }
    if (strcmp(n1, n3) > 0) {
        strcpy(aux, n1);
        strcpy(n1, n3);
        strcpy(n3, aux);
    }
    if (strcmp(n2, n3) > 0) {
        strcpy(aux, n2);
        strcpy(n2, n3);
        strcpy(n3, aux);
    }

    printf("\nOrdem alfabética:\n");
    printf("%s\n", n1);
    printf("%s\n", n2);
    printf("%s\n", n3);

    return 0;
}
