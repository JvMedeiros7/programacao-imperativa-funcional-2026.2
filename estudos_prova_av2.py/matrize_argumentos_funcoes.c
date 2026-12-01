#include <stdio.h>
#include <stdlib.h>
#ifdef _WIN32
#include <windows.h>
#endif

void aplicar_reajuste(float v[], int n, float p){
    int i;
    for(i = 0; i < n; i++){
        v[i] = v[i] *(1.0 + p);
    }
}


int main(){

    #ifdef _WIN32
        SetConsoleOutputCP(CP_UTF8);
    #endif

    int op;

    do{

        int n;
        float p;

        printf("Digite o número de elementos do vetor: ");
        scanf("%d", &n);

        float *v = (float*) malloc(n * sizeof(float));

        printf("Digite os elementos do vetor:\n");
        for(int i = 0; i < n; i++){
            printf("Elemento %d: ", i + 1);
            scanf("%f", &v[i]);
        }

        printf("Digite o percentual de reajuste (em decimal): ");
        scanf("%f", &p);

        aplicar_reajuste(v, n, p);

        printf("Vetor após o reajuste:\n");
        for(int i = 0; i < n; i++){
            printf("Elemento %d: %.2f\n", i + 1, v[i]);
        }

        free(v);

        printf("Deseja realizar outro reajuste? (1 - Sim, 0 - Não): ");
        scanf("%d", &op);
        while(op != 0 && op != 1){
            printf("Opção inválida. Digite novamente (1 - Sim, 0 - Não): ");
            scanf("%d", &op);
        }
    }while (op == 1);
    return 0;
}