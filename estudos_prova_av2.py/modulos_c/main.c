#include <stdio.h>
#include "prazos.h"

int main() {
    int inicio, fim;
    printf("Digite o dia de início (1-31): ");
    scanf("%d", &inicio);
    printf("Digite o dia de fim (1-31): ");
    scanf("%d", &fim);

    int dias = dias_uteis(inicio, fim);
    printf("Número de dias úteis entre %d e %d: %d\n", inicio, fim, dias);

    return 0;
}
