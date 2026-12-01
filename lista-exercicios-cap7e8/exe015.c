/* Questao 15: Minhas proprias funcoes de string (sem usar string.h). */

#include <stdio.h>
#ifdef _WIN32
#include <windows.h>
#endif

#define TAM 50

int meuStrlen(char s[]);
void inverte(char s[]);
void removeChar(char s[], int pos);

int main(void) {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    char texto[TAM];
    int pos;

    printf("Digite uma palavra: ");
    scanf("%s", texto);

    printf("Tamanho: %d\n", meuStrlen(texto));

    inverte(texto);
    printf("Invertida: %s\n", texto);

    printf("Posição a remover (0 a %d): ", meuStrlen(texto) - 1);
    scanf("%d", &pos);

    if (pos < 0 || pos >= meuStrlen(texto)) {
        printf("Posição inválida!\n");
        return 1;
    }

    removeChar(texto, pos);
    printf("Depois de remover: %s\n", texto);
    printf("Novo tamanho: %d\n", meuStrlen(texto));

    return 0;
}

int meuStrlen(char s[]) {
    int i = 0;
    while (s[i] != '\0')
        i++;
    return i;
}

void inverte(char s[]) {
    int i = 0;
    int j = meuStrlen(s) - 1;
    char aux;

    while (i < j) {
        aux = s[i];
        s[i] = s[j];
        s[j] = aux;
        i++;
        j--;
    }
}

void removeChar(char s[], int pos) {
    int i;
    for (i = pos; s[i] != '\0'; i++)
        s[i] = s[i + 1];
}
