/*
 * Questao 14: Cifra de Cesar (Cap. 7).
 *
 * Cada letra maiuscula e deslocada k posicoes no alfabeto, voltando ao
 * inicio depois do Z. O truque e trabalhar com a posicao da letra dentro do
 * alfabeto (c - 'A', de 0 a 25), somar o deslocamento, tirar o resto por 26
 * para dar a volta e somar 'A' de novo.
 *
 * O "% 26 + 26) % 26" normaliza o k antes do uso, de modo que valores
 * maiores que 26 ou negativos tambem funcionem.
 *
 * Caracteres que nao sao letras (espacos, pontuacao, numeros) sao copiados
 * sem alteracao.
 *
 * Observacao: o enunciado pede gets(), mas essa funcao foi REMOVIDA do
 * padrao C11 por nao limitar o tamanho lido (estouro de buffer). Usamos
 * fgets(), que e o substituto oficial, retirando o '\n' que ela mantem no
 * final. A saida e exibida com puts(), como pedido.
 */

#include <stdio.h>
#include <string.h>
#ifdef _WIN32
#include <windows.h>
#endif

#define TAM 101

int main(void) {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    char mensagem[TAM];
    int k, tamanho;

    printf("Digite a mensagem (letras maiúsculas): ");
    fgets(mensagem, TAM, stdin);

    tamanho = strlen(mensagem);
    if (tamanho > 0 && mensagem[tamanho - 1] == '\n') {
        mensagem[tamanho - 1] = '\0';
    }

    printf("Digite o deslocamento k: ");
    scanf("%d", &k);

    k = (k % 26 + 26) % 26;

    for (int i = 0; mensagem[i] != '\0'; i++) {
        if (mensagem[i] >= 'A' && mensagem[i] <= 'Z') {
            mensagem[i] = 'A' + (mensagem[i] - 'A' + k) % 26;
        }
    }

    printf("\nMensagem criptografada:\n");
    puts(mensagem);

    return 0;
}
