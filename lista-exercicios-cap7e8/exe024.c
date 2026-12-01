/* Questao 24: Controle de dieta com vetor de estruturas. */

#include <stdio.h>
#ifdef _WIN32
#include <windows.h>
#endif

#define QTD 5

typedef struct {
    char alimento[30];
    float peso;
    int calorias;
} Dieta;

int main(void) {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    Dieta refeicao[QTD];
    int i, total = 0, maisCalorico = 0;

    for (i = 0; i < QTD; i++) {
        printf("Alimento %d: ", i + 1);
        scanf("%s", refeicao[i].alimento);
        printf("Peso da porção (g): ");
        scanf("%f", &refeicao[i].peso);
        printf("Calorias: ");
        scanf("%d", &refeicao[i].calorias);
    }

    printf("\n%-20s %10s %10s\n", "ALIMENTO", "PESO(g)", "CALORIAS");
    for (i = 0; i < QTD; i++) {
        printf("%-20s %10.1f %10d\n", refeicao[i].alimento, refeicao[i].peso, refeicao[i].calorias);
        total += refeicao[i].calorias;
        if (refeicao[i].calorias > refeicao[maisCalorico].calorias)
            maisCalorico = i;
    }

    printf("\nTotal de calorias da refeição: %d\n", total);
    printf("Alimento mais calórico: %s (%d cal)\n",
           refeicao[maisCalorico].alimento, refeicao[maisCalorico].calorias);

    return 0;
}
