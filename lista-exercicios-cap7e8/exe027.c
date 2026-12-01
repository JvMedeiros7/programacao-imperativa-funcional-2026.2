/* Questao 27: Dado generico com union. */

#include <stdio.h>
#ifdef _WIN32
#include <windows.h>
#endif

#define QTD 3

typedef union {
    int i;
    float f;
    char c;
} Valor;

typedef enum { INTEIRO, REAL, CARACTERE } Tipo;

typedef struct {
    Tipo tipo;
    Valor valor;
} Registro;

int main(void) {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    Registro registros[QTD];
    int i, opcao;

    for (i = 0; i < QTD; i++) {
        printf("Registro %d - tipo (0 - inteiro, 1 - real, 2 - caractere): ", i + 1);
        scanf("%d", &opcao);
        registros[i].tipo = (Tipo) opcao;

        switch (registros[i].tipo) {
            case INTEIRO:
                printf("Valor inteiro: ");
                scanf("%d", &registros[i].valor.i);
                break;
            case REAL:
                printf("Valor real: ");
                scanf("%f", &registros[i].valor.f);
                break;
            case CARACTERE:
                printf("Caractere: ");
                scanf(" %c", &registros[i].valor.c);
                break;
        }
    }

    printf("\nRegistros lidos:\n");
    for (i = 0; i < QTD; i++) {
        switch (registros[i].tipo) {
            case INTEIRO:
                printf("Registro %d (inteiro): %d\n", i + 1, registros[i].valor.i);
                break;
            case REAL:
                printf("Registro %d (real): %.2f\n", i + 1, registros[i].valor.f);
                break;
            case CARACTERE:
                printf("Registro %d (caractere): %c\n", i + 1, registros[i].valor.c);
                break;
        }
    }

    printf("\nsizeof(Valor) = %d bytes\n", (int) sizeof(Valor));

    /*
     * Por que esse tamanho?
     * Em uma union todos os membros ocupam o MESMO espaco de memoria (um de
     * cada vez), entao o tamanho e o do maior membro, ajustado ao alinhamento.
     * Aqui int = 4 bytes, float = 4 bytes e char = 1 byte; o maior tem 4 bytes,
     * logo sizeof(Valor) = 4. Numa struct com os tres campos seriam 12 bytes,
     * porque cada campo teria seu proprio espaco.
     */

    return 0;
}
