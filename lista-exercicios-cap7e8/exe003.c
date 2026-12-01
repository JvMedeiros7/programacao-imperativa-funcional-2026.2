/* Questao 03: Frequencia das faces em 30 lancamentos de um dado. */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#ifdef _WIN32
#include <windows.h>
#endif

#define LANCAMENTOS 30
#define FACES 6

int main(void) {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    int dados[LANCAMENTOS];
    int contagem[FACES] = {0};
    int i;

    srand(time(NULL));

    for (i = 0; i < LANCAMENTOS; i++) {
        dados[i] = rand() % 6 + 1;
        contagem[dados[i] - 1]++;
    }

    printf("Lançamentos:\n");
    for (i = 0; i < LANCAMENTOS; i++)
        printf("%d ", dados[i]);
    printf("\n\n");

    for (i = 0; i < FACES; i++)
        printf("Face %d: %d vezes\n", i + 1, contagem[i]);

    return 0;
}
