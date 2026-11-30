/*
 * Questao 19: Niveis de acesso com enumeracao (Cap. 8).
 *
 * O enum cria constantes inteiras com nome. Como VISITANTE recebe 1
 * explicitamente, os seguintes continuam a contagem: USUARIO = 2 e
 * ADMIN = 3 (sem o "= 1" a contagem comecaria em 0).
 *
 * O campo nivel da struct Usuario e do tipo Nivel, o que torna o switch-case
 * mais legivel: os cases usam os nomes das constantes em vez de numeros
 * soltos. O default trata qualquer valor fora da enumeracao.
 */

#include <stdio.h>
#ifdef _WIN32
#include <windows.h>
#endif

#define TAM_NOME 50

typedef enum { VISITANTE = 1, USUARIO, ADMIN } Nivel;

typedef struct {
    char nome[TAM_NOME];
    Nivel nivel;
} Usuario;

int main(void) {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    Usuario u;
    int opcao;

    printf("Digite o nome do usuário: ");
    scanf(" %[^\n]", u.nome);

    printf("Digite o nível de acesso (1 = Visitante, 2 = Usuário, 3 = Administrador): ");
    scanf("%d", &opcao);

    u.nivel = (Nivel) opcao;

    printf("\nUsuário: %s\n", u.nome);

    switch (u.nivel) {
        case VISITANTE:
            printf("Nível: Visitante\n");
            printf("Permissões: apenas leitura\n");
            break;
        case USUARIO:
            printf("Nível: Usuário\n");
            printf("Permissões: leitura e escrita\n");
            break;
        case ADMIN:
            printf("Nível: Administrador\n");
            printf("Permissões: leitura, escrita e gerenciamento de usuários\n");
            break;
        default:
            printf("Nível de acesso inválido!\n");
    }

    return 0;
}
