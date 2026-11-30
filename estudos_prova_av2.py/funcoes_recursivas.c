#include <stdio.h>
#include <stdlib.h>
#ifdef _WIN32
#include <windows.h>
#endif

int soma_digitos(long n){
    if (n == 0) return 0;
    return (n % 10) + soma_digitos(n / 10);
}

int main(){

    #ifdef _WIN32
        SetConsoleOutputCP(CP_UTF8);
    #endif

    printf("Digite um número inteiro: ");
    long numero;
    scanf("%ld", &numero);
    int resultado = soma_digitos(numero);
    printf("A soma dos dígitos de %ld é %d\n", numero, resultado);

    return 0;
}