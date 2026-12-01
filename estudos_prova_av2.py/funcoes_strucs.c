#include <stdio.h>
#include <stdlib.h>
#ifdef _WIN32
#include <windows.h>
#endif

typedef struct {
    float bruto, inss, liquido;
} Folha;

Folha calcular(float salario){
    Folha f;
    f.bruto = salario;
    f.inss = salario * 0.11;
    f.liquido = salario - f.inss;

    return f;
}



int main(){

    #ifdef _WIN32
        SetConsoleOutputCP(CP_UTF8);
    #endif

    Folha f = calcular(5000.0);
    printf(" Bruto %.2f \n INSS %.2f \n Líquido %.2f \n", f.bruto, f.inss, f.liquido);
    

    return 0;
}