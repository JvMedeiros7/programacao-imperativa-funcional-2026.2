#include <stdio.h>
#include <stdlib.h>
#ifdef _WIN32
#include <windows.h>
#endif

typedef struct {
    int numero; float valor; char fase;
} Processo;

int main(){

    #ifdef _WIN32
        SetConsoleOutputCP(CP_UTF8);
    #endif

    Processo carteira[200];

    int i, qtd = 3;
    float total = 0;

    for(i = 0; i < qtd; i++){
        printf("Digite o número do processo: ");
        scanf("%d", &carteira[i].numero);
        printf("Digite o valor do processo: ");
        scanf("%f", &carteira[i].valor);
        printf("Digite a fase do processo: ");
        scanf(" %c", &carteira[i].fase);
        total += carteira[i].valor;
    }
    
    for (i = 0; i < qtd; i++){
        if(carteira[i].fase == 'R')
        printf("Processo %d está em Recurso\n", carteira[i].numero);
    }

    printf("Total: R$ %.2f\n", total);

    return 0;
}