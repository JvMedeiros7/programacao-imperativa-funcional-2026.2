#include <stdio.h>
#include <stdlib.h>
#ifdef _WIN32
#include <windows.h>
#endif

void linha(void){
    printf("--------------------------------------------------\n");
}

void cabecalho(char titulo[]){
    linha();
    printf(" %s\n", titulo);
    linha();
}



int main(){

    #ifdef _WIN32
        SetConsoleOutputCP(CP_UTF8);
    #endif

    printf("Olá, mundo!\n");
    linha();
    cabecalho("Funções em C");

    return 0;
}