/*
 * Questao 06: Rastreamento de funcao recursiva (Cap. 5).
 *
 * Resposta: alternativa (a).
 * A funcao soma n com o resultado de f(n - 1) ate o caso base n <= 1, que
 * devolve 1. Ela calcula, portanto, a soma dos inteiros de 1 ate n.
 *
 * Rastreamento de f(4):
 *   f(4) = 4 + f(3)
 *   f(3) = 3 + f(2)
 *   f(2) = 2 + f(1)
 *   f(1) = 1            (caso base)
 * Desempilhando: f(2) = 3, f(3) = 6, f(4) = 10.
 *
 * (b) 24 seria o fatorial de 4 (multiplicacao em vez de soma). (c) 6 e f(3).
 * (d) 4 seria so o valor de n, ignorando a recursao.
 */

#include <stdio.h>
#ifdef _WIN32
#include <windows.h>
#endif

int f(int n);

int main(void) {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    printf("f(4) = %d\n", f(4));

    printf("\nRastreamento:\n");
    for (int i = 1; i <= 4; i++) {
        printf("f(%d) = %d\n", i, f(i));
    }

    printf("\nAlternativa correta: (a)\n");

    return 0;
}

int f(int n) {
    if (n <= 1) return 1;
    return n + f(n - 1);
}
