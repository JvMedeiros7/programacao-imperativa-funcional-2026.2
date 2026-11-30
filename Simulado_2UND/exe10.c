/*
 * Questao 10: Elementos de uma matriz (Cap. 7).
 *
 * Resposta: alternativa (c).
 * Os indices em C comecam em 0: m[linha][coluna]. Logo:
 *   m[0][2] = 3  (primeira linha, terceira coluna)
 *   m[1][1] = 5  (segunda linha, segunda coluna)
 *   m[2][0] = 7  (terceira linha, primeira coluna)
 * Soma = 3 + 5 + 7 = 15. Esses tres elementos formam a diagonal secundaria
 * da matriz.
 *
 * (a) 12 e a soma da primeira coluna. (b) 18 e a soma da ultima linha.
 * (d) 45 e a soma de todos os elementos.
 */

#include <stdio.h>
#ifdef _WIN32
#include <windows.h>
#endif

int main(void) {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    int m[3][3] = { {1, 2, 3},
                    {4, 5, 6},
                    {7, 8, 9} };

    printf("%d\n", m[0][2] + m[1][1] + m[2][0]);

    printf("\nm[0][2] = %d\n", m[0][2]);
    printf("m[1][1] = %d\n", m[1][1]);
    printf("m[2][0] = %d\n", m[2][0]);

    printf("\nAlternativa correta: (c)\n");

    return 0;
}
