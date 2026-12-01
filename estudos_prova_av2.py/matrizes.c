#include <stdio.h>
#include <stdlib.h>
#ifdef _WIN32
#include <windows.h>
#endif

#define MAX_PRODUTOS 100

int main(){

    #ifdef _WIN32
        SetConsoleOutputCP(CP_UTF8);
    #endif

    int op;
    float preco[MAX_PRODUTOS];
    int qtde[MAX_PRODUTOS];
    char nome[MAX_PRODUTOS][50];
    int i = 0;
    float total = 0;

    do{

        printf("Digite o nome do produto: ");
        scanf("%s", nome[i]);


        printf("Digite o preço do produto: ");
        scanf("%f", &preco[i]);


        printf("Digite a quantidade do produto: ");
        scanf("%d", &qtde[i]);

        total += preco[i] * qtde[i];
        
        printf("Total da compra: %.2f\n", total);

        printf("Produto: %s, Preço: %.2f, Quantidade: %d\n", nome[i], preco[i], qtde[i]);
        i += 1; 
        printf("Quer fazer mais compras? (1 - Sim / 2 - Não): ");
        scanf("%d", &op);

    }while(op != 2 && i < MAX_PRODUTOS);

    system("cls");

    printf("\nResumo da compra:\n");
    for(int j = 0; j < i; j++){
        printf("Produto: %s, Preço: %.2f, Quantidade: %d\n", nome[j], preco[j], qtde[j]);
    }

    printf("Total da compra: %.2f\n", total);

    return 0;
}