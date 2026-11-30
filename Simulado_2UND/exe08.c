/*
 * Questao 08: Funcoes recursivas - soma de digitos e potencia (Cap. 5).
 *
 * somaDigitos(n): o caso base e n < 10 (um unico algarismo, que e a propria
 *   soma). No caso geral, n % 10 isola o ultimo algarismo e n / 10 descarta
 *   esse algarismo, reduzindo o problema a cada chamada.
 *   Ex.: 1234 -> 4 + (3 + (2 + 1)) = 10.
 *
 * potencia(base, exp): o caso base e exp == 0, que devolve 1. No caso geral
 *   base^exp = base * base^(exp-1). O retorno e long para suportar
 *   resultados maiores que o limite de um int.
 */

#include <stdio.h>
#ifdef _WIN32
#include <windows.h>
#endif

int somaDigitos(int n);
long potencia(int base, int exp);

int main(void) {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    int n, base, exp;

    printf("Digite um número inteiro: ");
    scanf("%d", &n);

    printf("Digite a base da potência: ");
    scanf("%d", &base);

    printf("Digite o expoente (inteiro não negativo): ");
    scanf("%d", &exp);

    printf("\nSoma dos dígitos de %d = %d\n", n, somaDigitos(n));

    if (exp < 0) {
        printf("Expoente negativo não é tratado por esta função.\n");
    } else {
        printf("%d elevado a %d = %ld\n", base, exp, potencia(base, exp));
    }

    return 0;
}

int somaDigitos(int n) {
    if (n < 0) {
        n = -n;
    }

    if (n < 10) {
        return n;
    }

    return n % 10 + somaDigitos(n / 10);
}

long potencia(int base, int exp) {
    if (exp == 0) {
        return 1;
    }

    return base * potencia(base, exp - 1);
}
