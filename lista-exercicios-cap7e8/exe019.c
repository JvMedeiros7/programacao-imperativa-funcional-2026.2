/* Questao 19: Agenda de nomes (matriz de strings). */

#include <stdio.h>
#include <string.h>
#ifdef _WIN32
#include <windows.h>
#endif

#define QTD 5
#define TAM 30

int main(void) {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    char nomes[QTD][TAM];
    int i, maior = 0, menor = 0, iguais = 0;

    for (i = 0; i < QTD; i++) {
        printf("Nome %d: ", i + 1);
        scanf("%s", nomes[i]);
    }

    for (i = 1; i < QTD; i++) {
        if (strlen(nomes[i]) > strlen(nomes[maior]))
            maior = i;
        if (strlen(nomes[i]) < strlen(nomes[menor]))
            menor = i;
    }

    for (i = 0; i < QTD; i++)
        if (nomes[i][0] == nomes[0][0])
            iguais++;

    printf("\nNome mais longo: %s\n", nomes[maior]);
    printf("Nome mais curto: %s\n", nomes[menor]);
    printf("Nomes que começam com '%c': %d\n", nomes[0][0], iguais);

    return 0;
}
