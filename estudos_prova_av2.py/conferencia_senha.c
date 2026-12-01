#include <stdio.h>
#include <stdlib.h>
#ifdef _WIN32
#include <windows.h>
#endif

int main(){

    #ifdef _WIN32
        SetConsoleOutputCP(CP_UTF8);
    #endif

    
    char cadastrada[50];
    char digitada[50];
    int tentativas;

    printf("----- Bem-vindo ao sistema de conferência de senha -----\n");

    printf("Escolha sua senha: ");
    scanf("%s", cadastrada);
    system("cls");

    do{
        printf("Digite sua senha: ");
        gets(digitada);
        tentativas++;
    } while(strcmp(cadastrada, digitada) != 0 && tentativas < 3);

    if(strcmp(cadastrada, digitada) == 0){
        printf("Senha correta!\n");
    } else {
        printf("Senha incorreta. Você excedeu o número de tentativas.\n");
    }
    return 0;
}