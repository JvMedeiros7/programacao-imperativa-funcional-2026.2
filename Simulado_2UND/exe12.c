/*
 * Questao 12: Temperaturas da semana - vetores (Cap. 7).
 *
 * Le TAM temperaturas maximas em um vetor de float e exibe a media, a maior
 * temperatura com a posicao (dia) em que ocorreu e quantos dias ficaram
 * acima da media.
 *
 * A contagem dos dias acima da media so pode ser feita em uma SEGUNDA
 * passagem pelo vetor, pois a media so e conhecida depois de ler todos os
 * valores - essa e justamente a vantagem de guardar os dados em um vetor.
 */

#include <stdio.h>
#ifdef _WIN32
#include <windows.h>
#endif

#define TAM 10

int main(void) {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    float temperaturas[TAM];
    float soma = 0.0, media, maior;
    int posicaoMaior = 0, acimaDaMedia = 0;

    for (int i = 0; i < TAM; i++) {
        printf("Digite a temperatura máxima do dia %d: ", i + 1);
        scanf("%f", &temperaturas[i]);
        soma += temperaturas[i];
    }

    media = soma / TAM;

    maior = temperaturas[0];
    for (int i = 1; i < TAM; i++) {
        if (temperaturas[i] > maior) {
            maior = temperaturas[i];
            posicaoMaior = i;
        }
    }

    for (int i = 0; i < TAM; i++) {
        if (temperaturas[i] > media) {
            acimaDaMedia++;
        }
    }

    printf("\n--------- RELATÓRIO ---------\n");
    printf("Temperatura média:  %.2f\n", media);
    printf("Maior temperatura:  %.2f (dia %d)\n", maior, posicaoMaior + 1);
    printf("Dias acima da média: %d\n", acimaDaMedia);

    return 0;
}
