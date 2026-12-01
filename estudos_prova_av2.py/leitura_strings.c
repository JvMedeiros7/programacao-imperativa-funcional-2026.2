#include <stdio.h>
#include <stdlib.h>
#ifdef _WIN32
#include <windows.h>
#endif

int main(){

    #ifdef _WIN32
        SetConsoleOutputCP(CP_UTF8);
    #endif

    char nome1[50], nome2[50], nome3[50];

    printf("Digite o primeiro nome: ");
    gets(nome1);
    printf("Digite o segundo nome: ");
    scanf("%s", nome2);
    getchar();
    printf("Digite o terceiro nome: ");
    fgets(nome3, 50, stdin);
    
    system("cls");

    printf("Primeiro nome: %s\n", nome1);
    printf("Segundo nome: %s\n", nome2);
    printf("Terceiro nome: %s\n", nome3);

    puts(&nome1[0]);
    puts(&nome2[0]);
    puts(&nome3[0]);

    return 0;
}