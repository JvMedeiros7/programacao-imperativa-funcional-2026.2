/*
 * Questao 13: Vendas por loja e produto - matriz (Cap. 7).
 *
 * A matriz vendas[LOJAS][PRODUTOS] guarda a quantidade vendida de cada
 * produto em cada loja: a linha identifica a loja e a coluna, o produto.
 *
 * O total por loja e a soma de uma LINHA (percorre as colunas); o total de
 * um produto na rede e a soma de uma COLUNA (percorre as linhas).
 */

#include <stdio.h>
#ifdef _WIN32
#include <windows.h>
#endif

#define LOJAS 4
#define PRODUTOS 3

int main(void) {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    int vendas[LOJAS][PRODUTOS];
    int totalLoja, totalProduto, maiorTotal = -1, produtoCampeao = 0;

    for (int i = 0; i < LOJAS; i++) {
        printf("\n--- Loja %d ---\n", i + 1);
        for (int j = 0; j < PRODUTOS; j++) {
            printf("Quantidade vendida do produto %d: ", j + 1);
            scanf("%d", &vendas[i][j]);
        }
    }

    printf("\n--------- TOTAL POR LOJA ---------\n");
    for (int i = 0; i < LOJAS; i++) {
        totalLoja = 0;
        for (int j = 0; j < PRODUTOS; j++) {
            totalLoja += vendas[i][j];
        }
        printf("Loja %d: %d unidades\n", i + 1, totalLoja);
    }

    printf("\n--------- TOTAL POR PRODUTO ---------\n");
    for (int j = 0; j < PRODUTOS; j++) {
        totalProduto = 0;
        for (int i = 0; i < LOJAS; i++) {
            totalProduto += vendas[i][j];
        }
        printf("Produto %d: %d unidades\n", j + 1, totalProduto);

        if (totalProduto > maiorTotal) {
            maiorTotal = totalProduto;
            produtoCampeao = j;
        }
    }

    printf("\nProduto mais vendido na rede: produto %d (%d unidades).\n",
           produtoCampeao + 1, maiorTotal);

    return 0;
}
