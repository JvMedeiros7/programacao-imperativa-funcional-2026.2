/* Questao 06: Soma de duas matrizes 3x3. */

#include <stdio.h>
#ifdef _WIN32
#include <windows.h>
#endif

#define N 3

void lerMatriz(int m[][N], char nome);
void mostrarMatriz(int m[][N], char nome);

int main(void) {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    int a[N][N], b[N][N], c[N][N];
    int i, j;

    lerMatriz(a, 'A');
    lerMatriz(b, 'B');

    for (i = 0; i < N; i++)
        for (j = 0; j < N; j++)
            c[i][j] = a[i][j] + b[i][j];

    mostrarMatriz(a, 'A');
    mostrarMatriz(b, 'B');
    mostrarMatriz(c, 'C');

    return 0;
}

void lerMatriz(int m[][N], char nome) {
    int i, j;
    printf("Matriz %c:\n", nome);
    for (i = 0; i < N; i++)
        for (j = 0; j < N; j++) {
            printf("%c[%d][%d]: ", nome, i, j);
            scanf("%d", &m[i][j]);
        }
}

void mostrarMatriz(int m[][N], char nome) {
    int i, j;
    printf("\nMatriz %c:\n", nome);
    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++)
            printf("%5d", m[i][j]);
        printf("\n");
    }
}
