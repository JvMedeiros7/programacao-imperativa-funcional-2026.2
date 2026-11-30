/*
 * Questao 05: Passagem de parametros por valor (Cap. 5).
 *
 * Resposta: alternativa (d).
 * Em C toda passagem de parametro e por valor: a funcao recebe COPIAS dos
 * argumentos. Dentro de troca(), "a" e "b" sao variaveis locais novas; a
 * troca acontece apenas nessas copias e se perde quando a funcao termina.
 * As variaveis x e y da main() nunca sao tocadas, entao a saida e "3 7".
 *
 * Para que a troca fosse visivel na main seria preciso passar os ENDERECOS
 * (void troca(int *a, int *b), chamada com troca(&x, &y)) - demonstrado
 * abaixo na funcao trocaPonteiro().
 *
 * (a) 7 3 so ocorreria com ponteiros. (b) e (c) nem o codigo original nem a
 * versao com ponteiros produzem valores repetidos.
 */

#include <stdio.h>
#ifdef _WIN32
#include <windows.h>
#endif

void troca(int a, int b);
void trocaPonteiro(int *a, int *b);

int main(void) {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    int x = 3, y = 7;

    troca(x, y);
    printf("%d %d\n", x, y);

    trocaPonteiro(&x, &y);
    printf("Com ponteiros: %d %d\n", x, y);

    printf("\nAlternativa correta: (d)\n");

    return 0;
}

void troca(int a, int b) {
    int t = a;
    a = b;
    b = t;
}

void trocaPonteiro(int *a, int *b) {
    int t = *a;
    *a = *b;
    *b = t;
}
