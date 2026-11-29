#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){

    srand(time(NULL)); // Seed the random number generator with the current time

    for (int i = 0; i < 6; i++){
        int random_number = rand() % 61; // Generate a random number between 0 and 59
        printf("Número da megasena %d: %d\n", i + 1, random_number);
    }

    // Exemplo real

    #include <stdlib.h>
    #include <time.h>

    int i, sorteado;

    srand(time(NULL));    /* sem isso, sorteia os MESMOS a cada execucao */

    for (i = 0; i < 5; i++) {
        sorteado = rand() % 200 + 1;   /* um dos 200 processos */
        printf("\nConferir o processo %d\n", sorteado);
    }

    return 0;
}
