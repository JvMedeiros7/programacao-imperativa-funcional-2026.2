/* Questao 13: Contador de vogais, consoantes e espacos.
 *
 * O enunciado pede gets(), que foi removida do padrao C (C11) por nao
 * controlar o tamanho do buffer. Aqui usamos fgets(), que faz a mesma
 * leitura da frase inteira, mas com limite de caracteres.
 */

#include <stdio.h>
#include <string.h>
#ifdef _WIN32
#include <windows.h>
#endif

#define TAM 100

int main(void) {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    char frase[TAM], c;
    int i, tamanho;
    int vogais = 0, consoantes = 0, espacos = 0;

    printf("Digite uma frase: ");
    fgets(frase, TAM, stdin);

    tamanho = strlen(frase);

    for (i = 0; i < tamanho; i++) {
        c = frase[i];

        if (c >= 'A' && c <= 'Z')
            c = c + 32;

        if (c == ' ')
            espacos++;
        else if (c >= 'a' && c <= 'z') {
            if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u')
                vogais++;
            else
                consoantes++;
        }
    }

    printf("Vogais: %d\n", vogais);
    printf("Consoantes: %d\n", consoantes);
    printf("Espaços: %d\n", espacos);

    return 0;
}
