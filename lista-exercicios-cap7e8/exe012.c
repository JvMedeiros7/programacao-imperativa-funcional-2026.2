/* Questao 12: Jogo da velha (questao avancada). */

#include <stdio.h>
#ifdef _WIN32
#include <windows.h>
#endif

#define N 3

void imprimeTabuleiro(char tab[][N]);
char verificaVencedor(char tab[][N]);

int main(void) {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    char tab[N][N];
    char jogador = 'X', vencedor = ' ';
    int i, j, lin, col, jogadas = 0;

    for (i = 0; i < N; i++)
        for (j = 0; j < N; j++)
            tab[i][j] = ' ';

    imprimeTabuleiro(tab);

    while (vencedor == ' ' && jogadas < N * N) {
        printf("Jogador %c - linha e coluna (0 a 2): ", jogador);
        scanf("%d %d", &lin, &col);

        if (lin < 0 || lin > 2 || col < 0 || col > 2) {
            printf("Posição fora do tabuleiro!\n");
            continue;
        }
        if (tab[lin][col] != ' ') {
            printf("Posição já ocupada!\n");
            continue;
        }

        tab[lin][col] = jogador;
        jogadas++;
        imprimeTabuleiro(tab);

        vencedor = verificaVencedor(tab);
        if (vencedor == ' ') {
            if (jogador == 'X')
                jogador = 'O';
            else
                jogador = 'X';
        }
    }

    if (vencedor != ' ')
        printf("O jogador %c venceu!\n", vencedor);
    else
        printf("Deu velha! (empate)\n");

    return 0;
}

void imprimeTabuleiro(char tab[][N]) {
    int i, j;
    printf("\n");
    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++) {
            printf(" %c ", tab[i][j]);
            if (j < N - 1)
                printf("|");
        }
        printf("\n");
        if (i < N - 1)
            printf("---+---+---\n");
    }
    printf("\n");
}

char verificaVencedor(char tab[][N]) {
    int i;

    for (i = 0; i < N; i++) {
        if (tab[i][0] != ' ' && tab[i][0] == tab[i][1] && tab[i][1] == tab[i][2])
            return tab[i][0];
        if (tab[0][i] != ' ' && tab[0][i] == tab[1][i] && tab[1][i] == tab[2][i])
            return tab[0][i];
    }

    if (tab[0][0] != ' ' && tab[0][0] == tab[1][1] && tab[1][1] == tab[2][2])
        return tab[0][0];
    if (tab[0][2] != ' ' && tab[0][2] == tab[1][1] && tab[1][1] == tab[2][0])
        return tab[0][2];

    return ' ';
}
