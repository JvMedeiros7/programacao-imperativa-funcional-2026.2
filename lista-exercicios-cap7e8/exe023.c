/* Questao 23: Estacionamento (R$ 5,00 por hora, fracao cobrada como hora cheia). */

#include <stdio.h>
#ifdef _WIN32
#include <windows.h>
#endif

#define TARIFA 5.0

typedef struct {
    int hora;
    int minuto;
} Hora;

typedef struct {
    char placa[10];
    Hora entrada;
    Hora saida;
} Veiculo;

int permanenciaEmMinutos(Hora entrada, Hora saida);

int main(void) {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    Veiculo v;
    int minutos, horasCobradas;
    float valor;

    printf("Placa: ");
    scanf("%s", v.placa);
    printf("Entrada (hh mm): ");
    scanf("%d %d", &v.entrada.hora, &v.entrada.minuto);
    printf("Saída (hh mm): ");
    scanf("%d %d", &v.saida.hora, &v.saida.minuto);

    minutos = permanenciaEmMinutos(v.entrada, v.saida);

    if (minutos <= 0) {
        printf("Horário de saída inválido!\n");
        return 1;
    }

    horasCobradas = minutos / 60;
    if (minutos % 60 != 0)
        horasCobradas++;

    valor = horasCobradas * TARIFA;

    printf("\nVeículo %s\n", v.placa);
    printf("Permanência: %d min (%dh%02d)\n", minutos, minutos / 60, minutos % 60);
    printf("Horas cobradas: %d\n", horasCobradas);
    printf("Valor a pagar: R$ %.2f\n", valor);

    return 0;
}

int permanenciaEmMinutos(Hora entrada, Hora saida) {
    return (saida.hora * 60 + saida.minuto) - (entrada.hora * 60 + entrada.minuto);
}
