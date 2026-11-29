#include <stdio.h>
#include <stdlib.h>

int main(){

    int n = 5, x;

    printf("n = %d\n", n);
    x = ++n;   /* n vira 6, x recebe 6 */
    printf("x = %d, n = %d\n", x, n);
    n = 5;
    x = n++;   /* x recebe 5, n vira 6 */
    printf("x = %d, n = %d\n", x, n);

    // Caso prático

    int contador = 1050;
    int protocolo;

    protocolo = contador++;   /* entrega 1050 e ja reserva o 1051 */
    printf("Protocolo: %d | Proximo: %d\n", protocolo, contador);

    protocolo = ++contador;   /* aqui pularia o 1051 e entregaria 1052 */

    // Operadores relacionais

    int notas[5] = {8, 5, 9, 4, 7};
    int i, aprovados = 0;

    for (i = 0; i < 5; i++)
    {
        aprovados += (notas[i] >= 7);   /* soma 1 se V, 0 se F */
    }

    printf("Aprovados: %d\n", aprovados);   /* 3 */

    // Operadores lógicos

    int idade = 67, anos_contrib = 16;
    char sexo = 'M';

    if (idade >= 65 && anos_contrib >= 15)
        printf("Preenche os requisitos.\n");

    if (sexo == 'F' || sexo == 'f')
        printf("Aplica a regra feminina.\n");

    if (!(anos_contrib >= 15))
        printf("Falta tempo de contribuicao.\n");


    return 0;
}