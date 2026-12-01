/* Questao 10: Gerador de jogos de loteria sem dezenas repetidas. */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#ifdef _WIN32
#include <windows.h>
#endif

#define JOGOS 5
#define DEZENAS 6

int main(void) {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    int jogos[JOGOS][DEZENAS];
    int i, j, k, dezena, repetida;

    srand(time(NULL));

    for (i = 0; i < JOGOS; i++) {
        for (j = 0; j < DEZENAS; j++) {
            do {
                dezena = rand() % 60 + 1;
                repetida = 0;
                for (k = 0; k < j; k++)
                    if (jogos[i][k] == dezena)
                        repetida = 1;
            } while (repetida);
            jogos[i][j] = dezena;
        }
    }

    printf("Jogos gerados:\n");
    for (i = 0; i < JOGOS; i++) {
        printf("Jogo %d:", i + 1);
        for (j = 0; j < DEZENAS; j++)
            printf("%4d", jogos[i][j]);
        printf("\n");
    }

    return 0;
}
