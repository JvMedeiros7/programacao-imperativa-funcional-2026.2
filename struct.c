#include <stdio.h>
#include <stdlib.h>
#ifdef _WIN32
#include <windows.h>
#endif

typedef struct {
    int numero;
    char cliente[50];
    char comarcar[50];
    float valor_causa;
    char fase[50];
} Processo;



int main(){

    #ifdef _WIN32
        SetConsoleOutputCP(CP_UTF8);
    #endif

    Processo p;

    p.numero = 12345;
    strcpy(p.cliente, "João da Silva");
    strcpy(p.comarcar, "Comarca de São Paulo");
    p.valor_causa = 10000.00;
    strcpy(p.fase, "Processo Inicial");

    printf("Processo %d - Cliente: %s - Comarca: %s - Valor da Causa: %.2f - Fase: %s\n", p.numero, p.cliente, p.comarcar, p.valor_causa, p.fase);

    if (p.valor_causa > 5000.00) {
        printf("O processo é de grande valor.\n");
    } else {
        printf("O processo é de pequeno valor.\n");
    }

    return 0;
}