/* ============================================================================
   RECURSÃO PASSO A PASSO: A IDA E A VOLTA
   Soma dos dígitos de um número, com rastreamento da pilha de execução.

   A IDEIA EM UMA FRASE:
   soma_digitos(1234) = 4 + soma_digitos(123)
                        ↑         ↑
                   meu dígito   o resto do problema,
                                que eu NÃO resolvo: delego

   OS DOIS TRUQUES DE ARITMÉTICA QUE SUSTENTAM TUDO:
     n % 10  -> o RESTO da divisão por 10 = o ÚLTIMO dígito.   1234 % 10 = 4
     n / 10  -> divisão INTEIRA por 10    = APAGA o último.    1234 / 10 = 123
                (como n é long, a parte fracionária é cortada, não arredondada)

   Resultado: a cada chamada o número encurta um dígito. Por isso a recursão
   termina: 1234 -> 123 -> 12 -> 1 -> 0, e em 0 existe o caso base.
   ============================================================================ */

#include <stdio.h>
#ifdef _WIN32
#include <windows.h>
#endif

/* ----------------------------------------------------------------------------
   O parâmetro "nivel" NÃO faz parte da lógica. Ele só existe para a gente
   enxergar a profundidade da pilha nas mensagens. A função de verdade é a
   versão limpa, que está no comentário no final do arquivo.
   ---------------------------------------------------------------------------- */
int soma_digitos(long n, int nivel)
{
    /* ---------- FASE DE IDA (descendo a pilha) ----------------------------
       Toda vez que esta função é chamada, o computador cria uma FICHA nova
       na pilha de execução, com um "n" PRÓPRIO, em outro endereço de memória.
       Não existe "um n que muda de valor": existem vários n vivos ao mesmo
       tempo, um por chamada. O %p abaixo imprime o endereço para provar isso.
       ---------------------------------------------------------------------- */
    printf("IDA    nivel %d | n = %-5ld | endereço do n = %p | meu dígito: %ld\n",
           nivel, n, (void *)&n, n % 10);

    /* ---------- CASO BASE: a condição de parada ---------------------------
       É a ficha que NÃO chama mais ninguém. Ela quebra a corrente e devolve
       o primeiro valor concreto (0), o que permite que todas as somas que
       estavam congeladas finalmente aconteçam.
       Sem este if, a função chamaria a si mesma para sempre, a pilha cresceria
       sem limite e o programa quebraria (stack overflow).
       ---------------------------------------------------------------------- */
    if (n == 0)
    {
        printf("       >>> CASO BASE: n chegou a 0. Não chamo mais ninguém, devolvo 0.\n");
        return 0;
    }

    /* ---------- A CHAMADA RECURSIVA: aqui a execução CONGELA --------------
       Esta linha entrega o problema menor (n / 10) para uma nova cópia da
       função e fica PARADA esperando. Nada é somado agora, porque o valor da
       direita do "+" ainda não existe.

       Enquanto espera, esta ficha continua guardando o SEU n na memória.
       ---------------------------------------------------------------------- */
    int resposta_de_baixo = soma_digitos(n / 10, nivel + 1);

    /* ---------- FASE DE VOLTA (subindo a pilha) ---------------------------
       Só chegamos aqui DEPOIS que todas as chamadas abaixo terminaram.
       Agora sim a soma acontece: o dígito que era meu + o que me devolveram.
       ---------------------------------------------------------------------- */
    int meu_total = (n % 10) + resposta_de_baixo;

    printf("VOLTA  nivel %d | meu dígito %ld + o que recebi %d = devolvo %d\n",
           nivel, n % 10, resposta_de_baixo, meu_total);

    /* Devolvo para QUEM ME CHAMOU, e minha ficha é liberada da pilha. */
    return meu_total;
}

int main(void)
{
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8); /* só para o console do Windows exibir acentos */
#endif

    printf("Digite um número inteiro positivo: ");
    long numero;
    scanf("%ld", &numero);

    printf("\n--- observe: primeiro TODAS as idas, depois TODAS as voltas ---\n\n");

    int resultado = soma_digitos(numero, 1);

    printf("\nA soma dos dígitos de %ld é %d\n", numero, resultado);

    return 0;
}

/* ============================================================================
   RASTREIO COMPLETO PARA n = 1234

   FASE DE IDA — ninguém soma nada, todos só empilham e esperam:

     soma_digitos(1234) -> 4 + [espera...]        ficha 1 empilhada
       soma_digitos(123) -> 3 + [espera...]       ficha 2 empilhada
         soma_digitos(12) -> 2 + [espera...]      ficha 3 empilhada
           soma_digitos(1) -> 1 + [espera...]     ficha 4 empilhada
             soma_digitos(0) -> 0                 ficha 5: CASO BASE, resolve!

   A PILHA NO MOMENTO MAIS FUNDO (cada linha é uma ficha independente):

     ┌──────────────────────────────────────┐
     │ soma_digitos: n=0                    │ <- topo, devolve 0
     ├──────────────────────────────────────┤
     │ soma_digitos: n=1     guardando: 1   │
     ├──────────────────────────────────────┤
     │ soma_digitos: n=12    guardando: 2   │
     ├──────────────────────────────────────┤
     │ soma_digitos: n=123   guardando: 3   │
     ├──────────────────────────────────────┤
     │ soma_digitos: n=1234  guardando: 4   │
     ├──────────────────────────────────────┤
     │ main: numero=1234, resultado=?       │ <- base
     └──────────────────────────────────────┘

   FASE DE VOLTA — agora as somas acontecem, de dentro para fora:

             1 + 0 = 1    (ficha n=1 devolve 1 e sai da pilha)
           2 + 1 = 3      (ficha n=12 devolve 3 e sai da pilha)
         3 + 3 = 6        (ficha n=123 devolve 6 e sai da pilha)
       4 + 6 = 10         (ficha n=1234 devolve 10 para o main)

   Conferindo: 1 + 2 + 3 + 4 = 10. Correto.

   ----------------------------------------------------------------------------
   ONDE FICA GUARDADA A CONTA, SE NÃO HÁ VARIÁVEL ACUMULADORA?

   Fica na PRÓPRIA PILHA. Cada ficha guarda:
     1) o seu próprio n;
     2) os valores intermediários pendentes (o dígito que ela separou);
     3) o endereço de retorno, ou seja, onde continuar quando a resposta voltar.

   Num laço while você escreveria "int soma = 0;" e iria acumulando à mão.
   Na recursão, os valores parciais ficam espalhados pelas fichas da pilha, e
   a soma total se forma conforme elas são desempilhadas. A pilha É o acumulador.

   Na versão limpa abaixo a variável "resposta_de_baixo" não aparece escrita,
   mas ela existe de todo jeito: o compilador reserva esse espaço sozinho.

       return (n % 10) + soma_digitos(n / 10);

   equivale a:

       int temp1 = n % 10;                 // guarda meu dígito
       int temp2 = soma_digitos(n / 10);   // congela e espera a resposta
       return temp1 + temp2;               // soma na volta

   ----------------------------------------------------------------------------
   A VERSÃO LIMPA, SEM OS PRINTF DE RASTREIO (é esta que vai na prova):

       int soma_digitos(long n){
           if (n == 0) return 0;                      // caso base: para a corrente
           return (n % 10) + soma_digitos(n / 10);    // meu dígito + o resto delegado
       }

   OBSERVAÇÃO: para n negativo o % em C devolve resto negativo
   (-1234 % 10 = -4), então a soma sai negativa. Funciona como esperado
   apenas para números positivos.
   ============================================================================ */
