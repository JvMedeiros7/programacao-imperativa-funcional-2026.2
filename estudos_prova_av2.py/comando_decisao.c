#include <stdio.h>
#include <stdlib.h>

int main(){

    int idade;
    
    printf("Digite sua idade: ");
    scanf("%d", &idade);

    if(idade >= 18) {
        printf("Você é maior de idade.\n");
    } 
    
    else if(idade >= 18 && idade < 65) {
        printf("Você é adulto.\n");
    } 
    
    else if(idade >= 65) {
        printf("Você é idoso.\n");
    }

    else {
        printf("Você é menor de idade.\n");
    }

    // Exemplo prático


    int qtd = 45;
    float desconto;

    if (qtd < 10) desconto = 0.00;
    else if (qtd >= 10 && qtd < 20) desconto = 0.05;
    else if (qtd >= 20 && qtd < 50) desconto = 0.10;
    else desconto = 0.15;

    printf("Desconto aplicado: %.2f%%\n", desconto * 100);
    printf("Quantidade: %d\n", qtd);
    printf("Valor do desconto: %.2f\n", qtd * desconto);
    printf("Valor final: %.2f\n", qtd - (qtd * desconto));

    return 0;
}