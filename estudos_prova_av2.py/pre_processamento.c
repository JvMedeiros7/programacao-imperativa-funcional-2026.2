#include <stdio.h>
#define DEBUG

int main() {

    float total = 0;

    for(int i = 0; i < 10; i++) {
        float nota;
        printf("Digite a nota %d: ", i + 1);
        scanf("%f", &nota);
        total += nota;
        #ifdef DEBUG
            printf("Nota %d: %.2f\n", i + 1, nota);
        #endif
    }

    printf("Total das notas: %.2f\n", total);

    return 0;

}