#include <stdio.h>
#include <stdlib.h>

int main(){

    int n = 1;
    printf("%d %s encontrado\n", n, n == 1 ? "processo" : "processos");

    float valor = 1200.0;
    float desconto = (valor > 1000.0) ? valor * 0.10 : 0.0;
    printf("Desconto: %.2f\n", desconto);   /* 120.00 */

    return 0;
}