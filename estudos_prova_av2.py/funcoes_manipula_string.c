#include <stdio.h>
#include <stdlib.h>
#ifdef _WIN32
#include <windows.h>
#endif
#

int main(){

    #ifdef _WIN32
        SetConsoleOutputCP(CP_UTF8);
    #endif

    char nome[50];
    char copia[50];
    
    printf("Digite seu nome: ");
    fgets(nome, 50, stdin);
    printf("O nome digitado tem %d caracteres.\n", strlen(nome));
    
    strcat(copia, nome);
    printf("O nome copiado é: %s\n", copia);

    printf(strcmp(nome, "João") == 0 ? "O nome é João.\n" : "O nome não é João.\n");



    return 0;
}