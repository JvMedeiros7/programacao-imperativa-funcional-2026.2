/*
 * Questao 09: Indice de Massa Corporal com funcoes (Cap. 5).
 *
 * calculaIMC() devolve o IMC (peso dividido pela altura ao quadrado) e por
 * isso tem tipo float. classificaIMC() apenas exibe a faixa correspondente,
 * nao devolve valor, e por isso e void.
 *
 * Faixas: abaixo de 18,5 "Abaixo do peso"; de 18,5 a 24,9 "Peso normal";
 * de 25,0 a 29,9 "Sobrepeso"; a partir de 30,0 "Obesidade".
 */

#include <stdio.h>
#ifdef _WIN32
#include <windows.h>
#endif

float calculaIMC(float peso, float altura);
void classificaIMC(float imc);

int main(void) {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    float peso, altura, imc;

    printf("Digite o peso (kg): ");
    scanf("%f", &peso);

    printf("Digite a altura (m): ");
    scanf("%f", &altura);

    if (altura <= 0) {
        printf("\nAltura inválida!\n");
        return 1;
    }

    imc = calculaIMC(peso, altura);

    printf("\nIMC = %.2f\n", imc);
    classificaIMC(imc);

    return 0;
}

float calculaIMC(float peso, float altura) {
    return peso / (altura * altura);
}

void classificaIMC(float imc) {
    if (imc < 18.5) {
        printf("Classificação: Abaixo do peso\n");
    } else if (imc < 25.0) {
        printf("Classificação: Peso normal\n");
    } else if (imc < 30.0) {
        printf("Classificação: Sobrepeso\n");
    } else {
        printf("Classificação: Obesidade\n");
    }
}
