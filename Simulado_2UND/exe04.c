/*
 * Questao 04: Analise de emprestimo pessoal (Cap. 4).
 *
 * Regras do banco:
 *   - idade entre 18 e 70 anos (inclusive);
 *   - renda mensal de pelo menos R$ 2.000,00;
 *   - valor solicitado de no maximo 10 vezes a renda.
 *
 * Se idade e renda forem aprovadas mas o valor for alto demais, a mensagem e
 * especifica ("Valor acima do limite permitido."); se idade ou renda ja
 * reprovam, o emprestimo e negado.
 */

#include <stdio.h>
#ifdef _WIN32
#include <windows.h>
#endif

int main(void) {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    int idade;
    float renda, valor;

    printf("Digite a idade do cliente: ");
    scanf("%d", &idade);

    printf("Digite a renda mensal (R$): ");
    scanf("%f", &renda);

    printf("Digite o valor solicitado (R$): ");
    scanf("%f", &valor);

    printf("\n");

    if (idade >= 18 && idade <= 70 && renda >= 2000.0) {
        if (valor <= 10 * renda) {
            printf("Empréstimo aprovado!\n");
        } else {
            printf("Valor acima do limite permitido.\n");
            printf("Limite para esta renda: R$ %.2f\n", 10 * renda);
        }
    } else {
        printf("Empréstimo negado.\n");
    }

    return 0;
}
