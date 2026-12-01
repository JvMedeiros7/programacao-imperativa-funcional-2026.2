/* Questao 07: Diagonais de uma matriz 4x4. */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#ifdef _WIN32
#include <windows.h>
#endif

#define N 4

int main(void) {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    int m[N][N];
    int i, j;
    int principal = 0, secundaria = 0, acima = 0;

    srand(time(NULL));

    for (i = 0; i < N; i++)
        for (j = 0; j < N; j++)
            m[i][j] = rand() % 20 + 1;

    printf("Matriz %dx%d:\n", N, N);
    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++)
            printf("%5d", m[i][j]);
        printf("\n");
    }

    for (i = 0; i < N; i++) {
        principal += m[i][i];
        secundaria += m[i][N - 1 - i];
        for (j = i + 1; j < N; j++)
            acima += m[i][j];
    }

    printf("\nSoma da diagonal principal: %d\n", principal);
    printf("Soma da diagonal secundária: %d\n", secundaria);
    printf("Soma dos elementos acima da diagonal principal: %d\n", acima);

    return 0;
}
