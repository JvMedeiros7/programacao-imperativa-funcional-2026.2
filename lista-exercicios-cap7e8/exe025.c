/* Questao 25: Meses com enumeracao. */

#include <stdio.h>
#ifdef _WIN32
#include <windows.h>
#endif

enum Mes { Jan = 1, Fev, Mar, Abr, Mai, Jun, Jul, Ago, Set, Out, Nov, Dez };

int main(void) {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    int dmes[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    int mes, i;

    printf("Número do mês (1 a 12): ");
    scanf("%d", &mes);

    switch (mes) {
        case Jan: printf("Janeiro\n"); break;
        case Fev: printf("Fevereiro\n"); break;
        case Mar: printf("Março\n"); break;
        case Abr: printf("Abril\n"); break;
        case Mai: printf("Maio\n"); break;
        case Jun: printf("Junho\n"); break;
        case Jul: printf("Julho\n"); break;
        case Ago: printf("Agosto\n"); break;
        case Set: printf("Setembro\n"); break;
        case Out: printf("Outubro\n"); break;
        case Nov: printf("Novembro\n"); break;
        case Dez: printf("Dezembro\n"); break;
        default: printf("Mês inválido!\n");
    }

    printf("\nDias de cada mês:\n");
    for (i = Jan; i <= Dez; i++)
        printf("Mês %2d: %d dias\n", i, dmes[i - 1]);

    return 0;
}
