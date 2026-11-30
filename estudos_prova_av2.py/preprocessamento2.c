#include <stdio.h>
#include <stdlib.h>
#ifdef _WIN32
#include <windows.h>
#endif

#define VERSAO  "1.0.0"
#define MAX_PARCELAS 48
#define ALIQUOTA 0.11
#define LIQUIDO(b)  ((b) - ((1.0) * ALIQUOTA))



int main(){

    #ifdef _WIN32
        SetConsoleOutputCP(CP_UTF8);
    #endif

    printf("Versão do programa: %s\n", VERSAO);
    printf("Digite o valor bruto: ");
    float bruto;
    scanf("%f", &bruto);
    printf("Valor bruto: %.2f\n", bruto);

    float liquido = LIQUIDO(bruto);
    printf("Valor líquido: %.2f\n", liquido);   

    return 0;
}