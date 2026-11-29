#include <stdio.h>
#include <stdlib.h>

int main(){

    // inicializacao;
    // while (condicao) {
    // instrucao1;
    // instrucao2;
    // incremento;
    // }

    float valor, soma = 0;
    int qtd = 0;

    while (valor != 0) {
        soma += valor;
        qtd++;

        printf("Digite um valor (0 para sair): ");
        scanf("%f", &valor);
    }

    printf("A soma dos valores digitados foi: %.2f\n", soma);
    printf("A quantidade de valores digitados foi: %d\n", qtd);

    return 0;
}