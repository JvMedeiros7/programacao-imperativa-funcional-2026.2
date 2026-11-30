/*
 * Questao 03: Controle de ingressos de cinema (Cap. 4).
 *
 * Ingresso inteiro de R$ 40,00. Paga meia-entrada quem tem menos de 12 anos
 * ou mais de 60 anos; as quartas-feiras (dia 4, com 1 = Domingo) todos pagam
 * metade. O desconto nao e acumulativo: quem se enquadra em mais de uma
 * regra continua pagando apenas metade.
 */

#include <stdio.h>
#ifdef _WIN32
#include <windows.h>
#endif

#define VALOR_INTEIRO 40.00
#define QUARTA_FEIRA 4

int main(void) {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    int idade, dia;
    float valor;

    printf("Digite a idade do cliente: ");
    scanf("%d", &idade);

    printf("Digite o dia da semana (1 = Domingo ... 7 = Sábado): ");
    scanf("%d", &dia);

    if (dia < 1 || dia > 7) {
        printf("\nDia inválido! Informe um número de 1 a 7.\n");
        return 1;
    }

    if (idade < 12 || idade > 60 || dia == QUARTA_FEIRA) {
        valor = VALOR_INTEIRO / 2;
    } else {
        valor = VALOR_INTEIRO;
    }

    printf("\nValor do ingresso: R$ %.2f\n", valor);

    if (valor < VALOR_INTEIRO) {
        if (dia == QUARTA_FEIRA) {
            printf("Motivo: quarta-feira (meia-entrada para todos).\n");
        } else {
            printf("Motivo: faixa etária com direito a meia-entrada.\n");
        }
    } else {
        printf("Motivo: ingresso inteiro (sem desconto aplicável).\n");
    }

    return 0;
}
