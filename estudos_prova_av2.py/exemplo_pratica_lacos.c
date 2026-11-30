#include <stdio.h>
#include <stdlib.h>
#ifdef _WIN32
#include <windows.h>
#endif

int main(){

    #ifdef _WIN32
        SetConsoleOutputCP(CP_UTF8);
    #endif

    int lin, op;

    for (lin = 0; lin < 4; lin++){
        printf("Linha %d: %s\n", lin, (lin % 2 == 0) ? "Fundo claro" : "Fundo branco");
    }


    return 0;
}