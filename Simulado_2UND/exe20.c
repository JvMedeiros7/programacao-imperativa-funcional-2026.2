/*
 * Questao 20: Duracao de sessoes - estruturas por valor (Cap. 8).
 *
 * duracao() recebe duas estruturas Horario POR VALOR: a funcao trabalha com
 * copias, de modo que os horarios da main nao podem ser alterados por ela.
 *
 * A conta fica simples convertendo cada horario para o total de minutos
 * desde a meia-noite (hora * 60 + minuto) e subtraindo. Para exibir no
 * formato XhYYmin, divide-se de volta por 60 (horas) e toma-se o resto
 * (minutos); o "%02d" garante o zero a esquerda, como em 1h05min.
 */

#include <stdio.h>
#ifdef _WIN32
#include <windows.h>
#endif

typedef struct {
    int hora;
    int minuto;
} Horario;

int duracao(Horario ini, Horario fim);

int main(void) {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    Horario inicio, fim;
    int minutos;

    printf("Horário de início (hora minuto): ");
    scanf("%d %d", &inicio.hora, &inicio.minuto);

    printf("Horário de fim (hora minuto): ");
    scanf("%d %d", &fim.hora, &fim.minuto);

    minutos = duracao(inicio, fim);

    if (minutos < 0) {
        printf("\nHorário de fim anterior ao de início!\n");
        return 1;
    }

    printf("\nSessão: %02d:%02d até %02d:%02d\n",
           inicio.hora, inicio.minuto, fim.hora, fim.minuto);
    printf("Duração: %d minutos\n", minutos);
    printf("Duração: %dh%02dmin\n", minutos / 60, minutos % 60);

    return 0;
}

int duracao(Horario ini, Horario fim) {
    return (fim.hora * 60 + fim.minuto) - (ini.hora * 60 + ini.minuto);
}
