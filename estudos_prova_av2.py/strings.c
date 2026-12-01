#include <stdio.h>
#include <stdlib.h>
#ifdef _WIN32
#include <windows.h>
#endif

int main(){

    #ifdef _WIN32
        SetConsoleOutputCP(CP_UTF8);
    #endif

    char nome[80] = "João Vitor de Medeiros Castro Ferreira";

    printf("Caracteres da string: %d\n", sizeof(nome));
    printf("Tamanho da string: %d\n", strlen(nome));
    printf("Nome:%s\n", nome);

    printf("Agora vamos medir outro novo nome\n");
    printf("Digite um nome: ");
    char nome2[80];
    scanf("%s", nome2);

    printf("Caracteres da string: %d\n", sizeof(nome2));
    printf("Tamanho da string: %d\n", strlen(nome2));
    printf("Nome:%s\n", nome2);

    /* no scanf de string não se usa o & antes do nome da variável, pois o nome da variável já é um ponteiro para o primeiro elemento do array. */

    return 0;
}