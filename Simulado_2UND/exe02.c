/*
 * Questao 02: Fall-through no switch-case (Cap. 4).
 *
 * Resposta: alternativa (c).
 * O switch nao escolhe "apenas um" case: ele desvia para o case que casa com
 * o valor e dali executa tudo o que vier pela frente ate encontrar um break
 * (ou o fim do switch). Esse comportamento e o fall-through.
 *
 * Com op = 2 e t = 0:
 *   - case 1 e pulado (nao foi o ponto de entrada);
 *   - case 2: t += 2  -> t = 2;
 *   - case 3: t += 3  -> t = 5, e o break encerra o switch;
 *   - case 4 nunca e alcancado.
 *
 * (a) 2 supoe break no case 2. (b) 3 ignora o case 2. (d) 9 somaria todos os
 * cases, ignorando o break.
 */

#include <stdio.h>
#ifdef _WIN32
#include <windows.h>
#endif

int main(void) {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    int op = 2, t = 0;

    switch (op) {
        case 1: t += 1;
        case 2: t += 2;
        case 3: t += 3; break;
        case 4: t += 4;
    }
    printf("%d\n", t);

    printf("\nAlternativa correta: (c)\n");

    return 0;
}
