/*
 * Questao 17: Tamanho de uma uniao (Cap. 8).
 *
 * Resposta: alternativa (d).
 * Em uma union todos os membros COMPARTILHAM a mesma area de memoria (apenas
 * um deles e valido por vez). O tamanho da union e, portanto, o tamanho do
 * MAIOR membro, e nao a soma deles.
 *
 * Membros: char c[8] = 8 bytes, int i = 4 bytes, double d = 8 bytes.
 * Maior membro = 8 bytes, que ja e multiplo do alinhamento exigido pelo
 * double, entao nao ha bytes de preenchimento: sizeof(Dado) = 8.
 *
 * (a) 20 e a soma de todos os membros (8 + 4 + 8) - esse seria o raciocinio
 * de um struct. (b) 16 e (c) 12 supoem preenchimentos inexistentes aqui.
 */

#include <stdio.h>
#ifdef _WIN32
#include <windows.h>
#endif

typedef union {
    char c[8];
    int i;
    double d;
} Dado;

typedef struct {
    char c[8];
    int i;
    double d;
} DadoStruct;

int main(void) {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    printf("sizeof(char[8]) = %d\n", (int) sizeof(char[8]));
    printf("sizeof(int)     = %d\n", (int) sizeof(int));
    printf("sizeof(double)  = %d\n", (int) sizeof(double));

    printf("\nsizeof(Dado) [union]  = %d\n", (int) sizeof(Dado));
    printf("sizeof(DadoStruct)    = %d  (comparação: struct soma os membros + alinhamento)\n",
           (int) sizeof(DadoStruct));

    printf("\nAlternativa correta: (d)\n");

    return 0;
}
