#include <stdio.h>
#include <stdlib.h>
#include <conio.h>

int main(){

    char c;

    printf("Digite um caractere: ");
    c = getch(); // Lê o caractere digitado pelo usuário
    printf("\tO caractere digitado foi: %c\n", c);


    char d;
    printf("Digite outro caractere: ");
    d = getche(); // Lê o caractere digitado pelo usuário
    printf("\tO caractere digitado foi: %c\n", d);

    // Para um programa de banco é melhor usar o getch() para não exibir a senha digitada pelo usuário.

    char senha[5];
    int i;

    printf("Digite a senha: ");
    for (i = 0; i < 4; i++) {
    senha[i] = getch();   /* le sem mostrar o caractere */
    printf("*");          /* mostra a bolinha no lugar */
    }
    senha[4] = '\0';

    printf("\nSenha digitada: %s\n", senha);


    return 0;
}