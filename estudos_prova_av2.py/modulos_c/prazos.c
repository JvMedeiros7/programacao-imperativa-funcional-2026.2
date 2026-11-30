#include "prazos.h"

int dias_uteis(int inicio, int fim) {

    int d, total = 0;
    for (d = inicio; d <= fim; d++)
        if (!eh_feriado(d, 11))   /* exemplo fixando novembro */
            total++;

    return total;
}

int eh_feriado(int dia, int mes) {

    if (dia == 1  && mes == 1)  return 1;   /* Confraternizacao */
    if (dia == 25 && mes == 12) return 1;   /* Natal */
    return 0;

 }