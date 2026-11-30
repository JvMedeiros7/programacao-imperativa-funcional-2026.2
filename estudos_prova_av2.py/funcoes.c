#include <stdio.h>
#include <stdlib.h>
#ifdef _WIN32
#include <windows.h>
#endif

/* float honorarios(float valor_causa, float percentual); */

/* char valida_idade(int idade); */



int main(){

    #ifdef _WIN32
        SetConsoleOutputCP(CP_UTF8);
    #endif

    
  /*   /* float h1 = honorarios(10000, 10);
    float h2 = honorarios(20000, 15);
    printf("Honorários 1: %.2f\n", h1);
    printf("Honorários 2: %.2f\n", h2); */

    int idade;
    
    printf("Digite a idade: ");
    scanf("%d", &idade);
    
    printf("Validação da idade: %c\n", valida_idade(idade));



    return 0;
}

/* int valida_idade(int idade) {
    return (idade >= 18);
} */

char valida_idade(int idade){
    if (idade < 0) return 'I';
    if (idade < 18) return 'M';
    return 'Ok'; */

}