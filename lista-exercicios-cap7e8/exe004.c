/* Questao 04: Dias corridos no ano (sem considerar anos bissextos). */

#include <stdio.h>
#ifdef _WIN32
#include <windows.h>
#endif

int main(void) {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    int dmes[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    int dia, mes, i, passados = 0;

    printf("Dia: ");
    scanf("%d", &dia);
    printf("Mês (1 a 12): ");
    scanf("%d", &mes);

    if (mes < 1 || mes > 12 || dia < 1 || dia > dmes[mes - 1]) {
        printf("Data inválida!\n");
        return 1;
    }

    for (i = 0; i < mes - 1; i++)
        passados += dmes[i];
    passados += dia;

    printf("Dias passados desde 1º de janeiro: %d\n", passados);
    printf("Dias restantes para o fim do ano: %d\n", 365 - passados);

    return 0;
}
