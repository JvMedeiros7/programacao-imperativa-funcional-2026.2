#include <stdio.h>
#include <stdlib.h>

int main(){

    // Laço de repetição 

    /* numero conhecido: as 12 parcelas do contrato */
    
    // for (inicialização; teste; incremento)
    // corpo_do_laço;

    float total = 3600.0;
    int n = 12, i;

    for (i = 1; i <= n; i++)
    printf("Parcela %2d/%d: %8.2f\n", i, n, total / n);

/* incremento customizado monta a agenda */
    for (i = 0; i < 60; i += 15)
    printf("08:%02d\n", i);     /* 08:00 08:15 08:30 08:45 */

    return 0;
}