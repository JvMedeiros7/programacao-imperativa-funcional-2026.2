/*
 * Questao 01: Associacao do else em decisoes aninhadas (Cap. 4).
 *
 * Resposta: alternativa (b).
 * Em C a indentacao nao define o aninhamento: o else sempre se liga ao if
 * mais proximo ainda sem else (regra do "dangling else"). Portanto o else
 * pertence ao "if (b > 5)", e nao ao "if (a > 5)", como a indentacao do
 * enunciado sugere.
 *
 * Com a = 8 e b = 3:
 *   - "a > 5" e verdadeiro, entao o if interno e executado;
 *   - "b > 5" e falso, entao cai no else -> imprime "Y";
 *   - o printf("Z\n") esta fora de qualquer if e sempre executa.
 *
 * (a) exigiria b > 5. (c) exigiria a <= 5. (d) e impossivel: X e Y estao em
 * ramos mutuamente exclusivos do mesmo if.
 */

#include <stdio.h>
#ifdef _WIN32
#include <windows.h>
#endif

int main(void) {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    int a = 8, b = 3;

    if (a > 5)
        if (b > 5)
            printf("X\n");
        else
            printf("Y\n");
    printf("Z\n");

    printf("\nAlternativa correta: (b)\n");

    return 0;
}
