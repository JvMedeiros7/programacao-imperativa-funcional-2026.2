#include <stdio.h>
#include <stdlib.h>
#ifdef _WIN32
#include <windows.h>
#endif
#define MAX_CLIENTES 100

typedef struct {
    int dia, mes, ano;
} Data;

typedef struct {
    char rua[50], cidade [50], uf[3];
} Endereco;

typedef struct {
    char nome[80];
    Data nascimento;
    Endereco residencia;
} Cliente;



int main(){

    #ifdef _WIN32
        SetConsoleOutputCP(CP_UTF8);
    #endif

    Cliente c;
    Cliente lista_clientes[MAX_CLIENTES];
    int num_clientes = 0;

    do {
        printf("---- PÁGINA DE CADASTRO ----");


        printf("\nDigite o nome do cliente: ");
        scanf(" %[^\n]s", c.nome);

        printf("Digite o dia do nascimento (dd): ");
        scanf("%d", &c.nascimento.dia);

        printf("Digite o mês do nascimento (mm): ");
        scanf("%d", &c.nascimento.mes);

        printf("Digite o ano do nascimento (aaaa): ");
        scanf("%d", &c.nascimento.ano);

        printf("Digite a rua do cliente: ");
        scanf(" %[^\n]s", c.residencia.rua);

        printf("Digite a cidade do cliente: ");
        scanf(" %[^\n]s", c.residencia.cidade);

        printf("Digite a UF do cliente: ");
        scanf(" %[^\n]s", c.residencia.uf);
        
        if (num_clientes < MAX_CLIENTES) {
            lista_clientes[num_clientes++] = c;
            printf("\nCliente cadastrado com sucesso!\n");
        } else {
            printf("\nLimite de clientes atingido!\n");
        }

        char opcao;
        printf("\nDeseja cadastrar outro cliente? (s/n): ");
        scanf(" %c", &opcao);

        if (opcao != 's' && opcao != 'S') {
            break;
        }

    } while(0);


    int i;

    printf("\n---- LISTA DE CLIENTES CADASTRADOS ----\n");
    for (i = 0; i < num_clientes; i++) {
        printf("\nCliente %d:\n", i + 1);
        printf("Nome: %s\n", lista_clientes[i].nome);
        printf("Data de Nascimento: %02d/%02d/%04d\n", lista_clientes[i].nascimento.dia, lista_clientes[i].nascimento.mes, lista_clientes[i].nascimento.ano);
        printf("Endereço: %s, %s - %s\n", lista_clientes[i].residencia.rua, lista_clientes[i].residencia.cidade, lista_clientes[i].residencia.uf);
    }

    return 0;
}