/*
 * Questao 16: Atribuicao de estruturas (Cap. 8).
 *
 * Resposta: alternativa (c).
 * Diferente dos vetores, estruturas PODEM ser atribuidas com "=". A
 * atribuicao "b = a" faz uma copia membro a membro (copia rasa): b passa a
 * ter seus proprios campos x e y, independentes dos de a.
 *
 * Por isso "b.x = 9" altera somente b, e a saida e "1 9".
 *
 * (a) 9 9 ocorreria se b fosse um ponteiro/apelido para a. (b) 1 1 ignoraria
 * a atribuicao b.x = 9. (d) esta errada: atribuicao entre estruturas de mesmo
 * tipo e valida em C (o que nao existe e comparacao com == entre structs).
 */

#include <stdio.h>
#ifdef _WIN32
#include <windows.h>
#endif

typedef struct { int x, y; } P;

int main(void) {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    P a = {1, 2}, b;

    b = a;
    b.x = 9;
    printf("%d %d\n", a.x, b.x);

    printf("\na = {%d, %d}\n", a.x, a.y);
    printf("b = {%d, %d}\n", b.x, b.y);

    printf("\nAlternativa correta: (c)\n");

    return 0;
}
