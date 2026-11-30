#include <stdio.h>
#include <stdlib.h>
#ifdef _WIN32
#include <windows.h>
#endif

typedef struct {
    float principal;
    float correcao;
    float total;
} Calculo;

Calculo apurar(float valor, float indice);

int main(){

    #ifdef _WIN32
        SetConsoleOutputCP(CP_UTF8);
    #endif

    Calculo c1 = apurar(10000, 0.1);
    printf("Calculo 1: %.2f\n", c1.total);

    return 0;
}

Calculo apurar(float valor, float indice){
    Calculo r;
    r.principal = valor;
    r.correcao = valor * indice;
    r.total = r.principal + r.correcao;
    return r;
}