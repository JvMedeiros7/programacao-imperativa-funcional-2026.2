#include <stdio.h>
#include <stdlib.h>
#ifdef _WIN32
#include <windows.h>
#endif

typedef enum {INICIAL, CONTESTACAO, INSTRUCAO, SENTENCA, RECURSO} Fase;
typedef enum {PENDENTE = 1, PAGO, ATRASDO, CANCELADO} Status;

int main(){

    #ifdef _WIN32
        SetConsoleOutputCP(CP_UTF8);
    #endif

    Fase f = SENTENCA;
    Status s = PAGO;

    if(f == 3){
        printf("Fase: SENTENCA\n");
    }

    if(s == 2){
        printf("Status: PAGO\n");
    }


    return 0;
}