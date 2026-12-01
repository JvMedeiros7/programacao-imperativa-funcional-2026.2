/* Questao 26: Pedidos e status. */

#include <stdio.h>
#ifdef _WIN32
#include <windows.h>
#endif

#define QTD 6

typedef enum { PENDENTE, PAGO, ENTREGUE } Status;

typedef struct {
    int codigo;
    float valor;
    Status status;
} Pedido;

int main(void) {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    Pedido pedidos[QTD];
    int i, cod, novo, achou = 0;
    int qtdStatus[3] = {0, 0, 0};
    float totalStatus[3] = {0, 0, 0};

    for (i = 0; i < QTD; i++) {
        printf("Código do pedido %d: ", i + 1);
        scanf("%d", &pedidos[i].codigo);
        printf("Valor: ");
        scanf("%f", &pedidos[i].valor);
        printf("Status (0 - PENDENTE, 1 - PAGO, 2 - ENTREGUE): ");
        scanf("%d", &novo);
        pedidos[i].status = (Status) novo;
    }

    printf("\nCódigo do pedido a alterar: ");
    scanf("%d", &cod);
    printf("Novo status (0 - PENDENTE, 1 - PAGO, 2 - ENTREGUE): ");
    scanf("%d", &novo);

    for (i = 0; i < QTD; i++)
        if (pedidos[i].codigo == cod) {
            pedidos[i].status = (Status) novo;
            achou = 1;
        }

    if (!achou)
        printf("Pedido %d não encontrado.\n", cod);

    for (i = 0; i < QTD; i++) {
        qtdStatus[pedidos[i].status]++;
        totalStatus[pedidos[i].status] += pedidos[i].valor;
    }

    printf("\nPENDENTE: %d pedido(s), total R$ %.2f\n", qtdStatus[PENDENTE], totalStatus[PENDENTE]);
    printf("PAGO: %d pedido(s), total R$ %.2f\n", qtdStatus[PAGO], totalStatus[PAGO]);
    printf("ENTREGUE: %d pedido(s), total R$ %.2f\n", qtdStatus[ENTREGUE], totalStatus[ENTREGUE]);

    return 0;
}
