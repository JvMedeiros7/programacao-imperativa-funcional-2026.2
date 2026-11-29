#include <stdio.h>
#include <stdlib.h>

int main(){

    float vendas [3][4];
    int lin, col;

    float total_vendas = 0;

    for(lin = 0; lin < 3; lin++){
        for(col = 0; col < 4; col++){
            printf("Digite o valor da venda do vendedor %d no mes %d: ", lin + 1, col + 1);
            scanf("%f", &vendas[lin][col]);
            total_vendas += vendas[lin][col];
        }
    }

    printf("\nTotal de vendas: %.2f\n", total_vendas);

    return 0;
}