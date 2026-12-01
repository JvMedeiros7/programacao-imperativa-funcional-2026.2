#include <stdio.h>
#include <stdlib.h>
#ifdef _WIN32
#include <windows.h>
#endif


typedef struct {
    int pecas;
    float preco;
} Venda;


int main(){

    #ifdef _WIN32
        SetConsoleOutputCP(CP_UTF8);
    #endif

    Venda A = {10, 15.5}, B = {5, 20.0}, Total, Backup;
    
    Total.pecas = A.pecas + B.pecas;
    Total.preco = A.preco + B.preco;

    printf("Total de peças: %d\n", Total.pecas);
    printf("Total de preço: %.2f\n", Total.preco);

    return 0;
}