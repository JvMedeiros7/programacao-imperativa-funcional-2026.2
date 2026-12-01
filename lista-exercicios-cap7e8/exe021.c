/* Questao 21: Soma de tempos normalizada. */

#include <stdio.h>
#ifdef _WIN32
#include <windows.h>
#endif

typedef struct {
    int horas;
    int minutos;
    int segundos;
} Tempo;

Tempo somaTempo(Tempo a, Tempo b);

int main(void) {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    Tempo t1, t2, total;

    printf("Primeiro tempo (hh mm ss): ");
    scanf("%d %d %d", &t1.horas, &t1.minutos, &t1.segundos);
    printf("Segundo tempo (hh mm ss): ");
    scanf("%d %d %d", &t2.horas, &t2.minutos, &t2.segundos);

    total = somaTempo(t1, t2);

    printf("Soma: %02d:%02d:%02d\n", total.horas, total.minutos, total.segundos);

    return 0;
}

Tempo somaTempo(Tempo a, Tempo b) {
    Tempo r;

    r.segundos = a.segundos + b.segundos;
    r.minutos = a.minutos + b.minutos;
    r.horas = a.horas + b.horas;

    r.minutos += r.segundos / 60;
    r.segundos = r.segundos % 60;

    r.horas += r.minutos / 60;
    r.minutos = r.minutos % 60;

    return r;
}
