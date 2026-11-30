/*
 * Questao 11: Strings e o terminador nulo (Cap. 7).
 *
 * Resposta: alternativa (b).
 * strcat() concatena "2026" ao final de "PROVA", sobrescrevendo o '\0' de s
 * e colocando um novo '\0' no fim, resultando em "PROVA2026".
 *
 * strlen() conta apenas os caracteres ATE o terminador nulo, sem inclui-lo:
 * 5 + 4 = 9. Nao confundir com sizeof(s), que vale 20 (o tamanho declarado
 * do vetor) nem com os 10 bytes efetivamente ocupados (9 caracteres mais o
 * terminador nulo).
 *
 * (a) ignora o strcat. (c) conta o '\0' junto. (d) perderia o conteudo
 * original, o que strcat nao faz (quem sobrescreveria seria strcpy).
 */

#include <stdio.h>
#include <string.h>
#ifdef _WIN32
#include <windows.h>
#endif

int main(void) {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    char s[20] = "PROVA";

    strcat(s, "2026");
    printf("%d %s\n", (int) strlen(s), s);

    printf("\nstrlen(s) = %d (caracteres até o terminador nulo)\n", (int) strlen(s));
    printf("sizeof(s) = %d (tamanho declarado do vetor)\n", (int) sizeof(s));

    printf("\nAlternativa correta: (b)\n");

    return 0;
}
