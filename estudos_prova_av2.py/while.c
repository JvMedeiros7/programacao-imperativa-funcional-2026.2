#include <stdio.h>
#include <stdlib.h>
#ifdef _WIN32
#include <windows.h>
#endif

int main(){

    #ifdef _WIN32
        SetConsoleOutputCP(CP_UTF8);
    #endif

    char resp;
    do{
        printf("Você quer cara ou coroa? (c/C para cara, k/K para coroa): ");
        scanf(" %c", &resp);

        if(resp == 'c' || resp == 'C'){
            printf("Você escolheu cara!\n");
        } else if(resp == 'k' || resp == 'K'){
            printf("Você escolheu coroa!\n");
        } else {
            printf("Opção inválida! Por favor, escolha novamente.\n");

        }
        float random = (float)rand() % 2;
        if(random < 1){
            printf("O resultado é: cara!\n");
        } else {
            printf("O resultado é: coroa!\n");
        }
    } while(resp != 'c' && resp != 'C' && resp != 'k' && resp != 'K');

    return 0;
}