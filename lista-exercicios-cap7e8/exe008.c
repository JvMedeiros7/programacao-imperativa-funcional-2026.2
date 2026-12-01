/* Questao 08: Matriz transposta (3x4 -> 4x3). */

#include <stdio.h>
#ifdef _WIN32
#include <windows.h>
#endif

#define LIN 3
#define COL 4

int main(void) {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    int m[LIN][COL], t[COL][LIN];
    int i, j;

    for (i = 0; i < LIN; i++)
        for (j = 0; j < COL; j++) {
            printf("m[%d][%d]: ", i, j);
            scanf("%d", &m[i][j]);
        }

    for (i = 0; i < LIN; i++)
        for (j = 0; j < COL; j++)
            t[j][i] = m[i][j];

    printf("\nMatriz original (%dx%d):\n", LIN, COL);
    for (i = 0; i < LIN; i++) {
        for (j = 0; j < COL; j++)
            printf("%5d", m[i][j]);
        printf("\n");
    }

    printf("\nMatriz transposta (%dx%d):\n", COL, LIN);
    for (i = 0; i < COL; i++) {
        for (j = 0; j < LIN; j++)
            printf("%5d", t[i][j]);
        printf("\n");
    }

    return 0;
}
