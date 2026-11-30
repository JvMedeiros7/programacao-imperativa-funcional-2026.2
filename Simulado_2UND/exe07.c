/*
 * Questao 07: Numeros primos com funcao (Cap. 5).
 *
 * A funcao ehPrimo() devolve 1 se n for primo e 0 caso contrario. O 1 nao e
 * primo (tem um unico divisor), por isso qualquer n < 2 devolve 0. A busca
 * por divisores vai ate a raiz de n: se n tivesse um divisor maior que a
 * raiz, o par dele ja teria sido encontrado antes.
 *
 * O prototipo e declarado antes da main, conforme pedido no enunciado.
 */

#include <stdio.h>
#ifdef _WIN32
#include <windows.h>
#endif

int ehPrimo(int n);

int main(void) {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    int N, quantidade = 0;

    printf("Digite um número inteiro N: ");
    scanf("%d", &N);

    printf("\nNúmeros primos de 1 até %d:\n", N);

    for (int i = 1; i <= N; i++) {
        if (ehPrimo(i)) {
            printf("%d ", i);
            quantidade++;
        }
    }

    if (quantidade == 0) {
        printf("(nenhum)");
    }

    printf("\n\nTotal de primos encontrados: %d\n", quantidade);

    return 0;
}

int ehPrimo(int n) {
    if (n < 2) {
        return 0;
    }

    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return 0;
        }
    }

    return 1;
}
