/* Questao 16: Autenticacao de usuario com 3 tentativas. */

#include <stdio.h>
#include <string.h>
#ifdef _WIN32
#include <windows.h>
#endif

#define TAM 50
#define MAX_TENTATIVAS 3

int main(void) {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    char senhaCerta[] = "c@esar2026";
    char senha[TAM];
    int tentativas = 0, liberado = 0;

    while (tentativas < MAX_TENTATIVAS && !liberado) {
        printf("Digite a senha: ");
        scanf("%s", senha);

        if (strlen(senha) < 6) {
            printf("A senha deve ter pelo menos 6 caracteres.\n");
            continue;
        }

        tentativas++;

        if (strcmp(senha, senhaCerta) == 0)
            liberado = 1;
        else
            printf("Senha incorreta. Tentativas usadas: %d de %d\n", tentativas, MAX_TENTATIVAS);
    }

    if (liberado)
        printf("Acesso liberado\n");
    else
        printf("Acesso bloqueado\n");

    return 0;
}
