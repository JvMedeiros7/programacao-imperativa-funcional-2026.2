#include <stdio.h>
#include <stdlib.h>
#ifdef _WIN32
#include <windows.h>
#endif

#define NUM_LOJAS 3

int main(){

    #ifdef _WIN32
        SetConsoleOutputCP(CP_UTF8);
    #endif

    float vendas[3][4];
    int l, c;
    int loja[NUM_LOJAS];
    float total_loja;

    for (l = 0; l < 3; l++) {
        total_loja = 0;
        for (c = 0; c < 4; c++) {
            printf("Digite o valor da venda da loja %d no mês %d: ", l + 1, c + 1);
            loja[l] = l + 1;
            scanf("%f", &vendas[l][c]);
            total_loja += vendas[l][c];
        }
        printf("Total de vendas da loja %d: %.2f\n", l + 1, total_loja);
    }

    for (c = 0; c < 4; c++) {
        float total_mes = 0;
        for (l = 0; l < 3; l++) {
            total_mes += vendas[l][c];
        }
        printf("Total de vendas do mês %d: %.2f\n", c + 1, total_mes);
    }

    return 0;
}