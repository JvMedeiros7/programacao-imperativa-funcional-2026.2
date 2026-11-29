#include <stdio.h>
#include <stdlib.h>
#ifdef _WIN32
#include <windows.h>
#endif

int main(){

    #ifdef _WIN32
        SetConsoleOutputCP(CP_UTF8);
    #endif

    char op;
    float num1, num2;

    do{
        printf("Digite o primeiro número: ");
        scanf("%f", &num1);
        printf("Digite o segundo número: ");
        scanf("%f", &num2);
        printf("Digite a operação (+, -, *, /): ");
        scanf(" %c", &op);

        switch(op){
            case '+': printf("Resultado: %.2f\n", num1 + num2);
            break;
            case '-': printf("Resultado: %.2f\n", num1 - num2);
            break;
            case '*': printf("Resultado: %.2f\n", num1 * num2);
            break;
            case '/': 
                if(num2 != 0){
                    printf("Resultado: %.2f\n", num1 / num2);
                } else {
                    printf("Erro: Divisão por zero não é permitida.\n");
                }

            break;
            default: printf("Operação inválida.\n");
        }

        printf("Deseja realizar outra operação? (s/n): ");
        scanf(" %c", &op);

    } while(op == 's' || op == 'S');


    return 0;
}