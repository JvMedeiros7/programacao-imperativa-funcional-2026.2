/* Questao 14: Palindromo. */

#include <stdio.h>
#include <string.h>
#ifdef _WIN32
#include <windows.h>
#endif

#define TAM 50

int ehPalindromo(char s[]);

int main(void) {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    char palavra[TAM];

    printf("Digite uma palavra: ");
    scanf("%s", palavra);

    if (ehPalindromo(palavra))
        printf("\"%s\" é um palíndromo.\n", palavra);
    else
        printf("\"%s\" não é um palíndromo.\n", palavra);

    return 0;
}

int ehPalindromo(char s[]) {
    int i = 0;
    int j = strlen(s) - 1;

    while (i < j) {
        if (s[i] != s[j])
            return 0;
        i++;
        j--;
    }

    return 1;
}
