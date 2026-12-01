/* Questao 05: Funcoes que recebem vetores. */

#include <stdio.h>
#ifdef _WIN32
#include <windows.h>
#endif

#define TAM 8

int somaVetor(int v[], int n);
int maiorValor(int v[], int n);
int buscaValor(int v[], int n, int x);

int main(void) {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    int v[TAM], i, x, pos;

    for (i = 0; i < TAM; i++) {
        printf("v[%d]: ", i);
        scanf("%d", &v[i]);
    }

    printf("Valor a buscar: ");
    scanf("%d", &x);

    printf("\nSoma do vetor: %d\n", somaVetor(v, TAM));
    printf("Maior valor: %d\n", maiorValor(v, TAM));

    pos = buscaValor(v, TAM, x);
    if (pos == -1)
        printf("O valor %d não existe no vetor.\n", x);
    else
        printf("O valor %d está na posição %d.\n", x, pos);

    return 0;
}

int somaVetor(int v[], int n) {
    int i, soma = 0;
    for (i = 0; i < n; i++)
        soma += v[i];
    return soma;
}

int maiorValor(int v[], int n) {
    int i, maior = v[0];
    for (i = 1; i < n; i++)
        if (v[i] > maior)
            maior = v[i];
    return maior;
}

int buscaValor(int v[], int n, int x) {
    int i;
    for (i = 0; i < n; i++)
        if (v[i] == x)
            return i;
    return -1;
}
