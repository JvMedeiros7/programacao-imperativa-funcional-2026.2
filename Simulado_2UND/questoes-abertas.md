# Simulado – Capítulos 4, 5, 7 e 8 – Respostas

Justificativas das questões de múltipla escolha e resumo das questões de implementação.
Cada questão possui um arquivo `exeNN.c` correspondente, que demonstra ou resolve o
enunciado em código.

---

## Questão 01 – Associação do else em Decisões Aninhadas (Cap. 4)

**Alternativa correta: (b) — Y e, em seguida, Z**

Em C a indentação **não** define o aninhamento. Vale a regra do *dangling else*: o `else`
sempre se liga ao `if` mais próximo que ainda não possui um `else`. No trecho, esse `if` é o
interno (`if (b > 5)`), e não o externo, como a indentação do enunciado sugere.

Com `a = 8` e `b = 3`: `a > 5` é verdadeiro, então o `if` interno executa; `b > 5` é falso,
então cai no `else` e imprime `Y`. O `printf("Z\n")` está fora de qualquer `if` e sempre
executa.

- **(a)** exigiria `b > 5`.
- **(c)** exigiria `a <= 5`, o que impediria qualquer um dos dois ramos internos.
- **(d)** é impossível: `X` e `Y` estão em ramos mutuamente exclusivos do mesmo `if`.

Demonstração: [exe01.c](exe01.c).

---

## Questão 02 – Fall-Through no switch-case (Cap. 4)

**Alternativa correta: (c) — 5**

O `switch` não escolhe "apenas um" `case`: ele desvia a execução para o `case` que casa com o
valor e, a partir dali, executa tudo o que vier pela frente até encontrar um `break` ou o fim
do bloco. Esse é o comportamento de **fall-through**.

Com `op = 2` e `t = 0`:

| Passo | Instrução | `t` |
|---|---|---|
| `case 1` | pulado (não foi o ponto de entrada) | 0 |
| `case 2` | `t += 2` | 2 |
| `case 3` | `t += 3`, depois `break` | 5 |
| `case 4` | nunca alcançado | 5 |

- **(a)** 2 suporia um `break` ao fim do `case 2`.
- **(b)** 3 ignoraria o `case 2`.
- **(d)** 9 somaria todos os cases, ignorando o `break`.

Demonstração: [exe02.c](exe02.c).

---

## Questão 03 – Controle de Ingressos de Cinema (Cap. 4)

Questão de implementação: [exe03.c](exe03.c).

O desconto **não é acumulativo**, então basta um único teste combinando as três condições com
`||`: `idade < 12 || idade > 60 || dia == 4` (quarta-feira, com 1 = Domingo). Quem se enquadra
em mais de uma regra continua pagando apenas metade de R$ 40,00.

---

## Questão 04 – Análise de Empréstimo Pessoal (Cap. 4)

Questão de implementação: [exe04.c](exe04.c).

São três saídas possíveis, o que pede `if` **aninhado** e não três `if` independentes: primeiro
verificam-se idade (18 a 70, inclusive) e renda (≥ R$ 2.000,00) com `&&`; só dentro desse ramo
é que se testa o limite de 10 vezes a renda, para distinguir *"Valor acima do limite
permitido."* de *"Empréstimo negado."*.

---

## Questão 05 – Passagem de Parâmetros por Valor (Cap. 5)

**Alternativa correta: (d) — 3 7**

Em C **toda** passagem de parâmetro é por valor: a função recebe cópias dos argumentos. Dentro
de `troca()`, `a` e `b` são variáveis locais novas; a troca acontece apenas nessas cópias e se
perde quando a função termina. As variáveis `x` e `y` da `main()` nunca são tocadas.

Para que a troca fosse visível na `main` seria preciso passar os **endereços**:

```c
void troca(int *a, int *b) {
    int t = *a;
    *a = *b;
    *b = t;
}
/* chamada: troca(&x, &y); */
```

- **(a)** 7 3 só ocorreria com ponteiros.
- **(b)** e **(c)**: nem o código original nem a versão com ponteiros produzem valores repetidos.

Demonstração (com as duas versões): [exe05.c](exe05.c).

---

## Questão 06 – Rastreamento de Função Recursiva (Cap. 5)

**Alternativa correta: (a) — 10**

A função soma `n` com o resultado de `f(n - 1)` até o caso base `n <= 1`, que devolve 1. Ela
calcula, portanto, a soma dos inteiros de 1 até `n`.

```
f(4) = 4 + f(3)
f(3) = 3 + f(2)
f(2) = 2 + f(1)
f(1) = 1              <- caso base
```

Desempilhando: `f(2) = 3`, `f(3) = 6`, **`f(4) = 10`**.

- **(b)** 24 seria o fatorial de 4 (multiplicação em vez de soma).
- **(c)** 6 é o valor de `f(3)`.
- **(d)** 4 seria apenas `n`, ignorando a recursão.

Demonstração: [exe06.c](exe06.c).

---

## Questão 07 – Números Primos com Função (Cap. 5)

Questão de implementação: [exe07.c](exe07.c).

`int ehPrimo(int n)` devolve 0 para qualquer `n < 2` (o 1 **não** é primo, pois tem um único
divisor). A busca por divisores vai só até a raiz de `n` — testada como `i * i <= n` para evitar
`sqrt()` — porque, se `n` tivesse um divisor maior que a raiz, o par dele já teria sido
encontrado antes. O protótipo é declarado antes da `main`, como pede o enunciado.

---

## Questão 08 – Funções Recursivas: Soma de Dígitos e Potência (Cap. 5)

Questão de implementação: [exe08.c](exe08.c).

- **`somaDigitos(n)`** – caso base `n < 10` (um único algarismo já é a própria soma). No caso
  geral, `n % 10` isola o último algarismo e `n / 10` o descarta, reduzindo o problema a cada
  chamada: `1234 -> 4 + (3 + (2 + 1)) = 10`.
- **`potencia(base, exp)`** – caso base `exp == 0`, que devolve 1. No caso geral,
  `base^exp = base * base^(exp-1)`. O retorno é `long` para suportar resultados maiores que o
  limite de um `int`.

---

## Questão 09 – Índice de Massa Corporal com Funções (Cap. 5)

Questão de implementação: [exe09.c](exe09.c).

`calculaIMC()` **devolve** um valor (peso / altura²) e por isso tem tipo `float`;
`classificaIMC()` apenas **exibe** a faixa e por isso é `void`. A classificação usa
`if / else if` encadeado: como os testes são avaliados em ordem, basta comparar com o limite
superior de cada faixa (`< 18.5`, `< 25.0`, `< 30.0`, senão obesidade).

---

## Questão 10 – Elementos de uma Matriz (Cap. 7)

**Alternativa correta: (c) — 15**

Os índices em C começam em **0**, no formato `m[linha][coluna]`:

| Elemento | Posição | Valor |
|---|---|---|
| `m[0][2]` | 1ª linha, 3ª coluna | 3 |
| `m[1][1]` | 2ª linha, 2ª coluna | 5 |
| `m[2][0]` | 3ª linha, 1ª coluna | 7 |

Soma = 3 + 5 + 7 = **15**. Esses três elementos formam a diagonal secundária da matriz.

- **(a)** 12 é a soma da primeira coluna.
- **(b)** 18 é a soma da última linha.
- **(d)** 45 é a soma de todos os elementos.

Demonstração: [exe10.c](exe10.c).

---

## Questão 11 – Strings e o Terminador Nulo (Cap. 7)

**Alternativa correta: (b) — 9 PROVA2026**

`strcat()` concatena `"2026"` ao final de `"PROVA"`, sobrescrevendo o terminador nulo de `s` e
colocando um novo no fim: o resultado é `"PROVA2026"`.

`strlen()` conta apenas os caracteres **até** o terminador nulo, sem incluí-lo: 5 + 4 = **9**.
Não confundir com:

- `sizeof(s)` = 20 — o tamanho declarado do vetor;
- 10 bytes — o espaço efetivamente ocupado (9 caracteres mais o terminador).

Observações sobre as demais alternativas:

- **(a)** ignora o `strcat`.
- **(c)** conta o terminador nulo junto com os caracteres.
- **(d)** perderia o conteúdo original, o que `strcat` não faz (quem sobrescreveria seria
  `strcpy`).

Demonstração: [exe11.c](exe11.c).

---

## Questão 12 – Temperaturas da Semana (Vetores) (Cap. 7)

Questão de implementação: [exe12.c](exe12.c).

A contagem de dias acima da média só pode ser feita em uma **segunda passagem** pelo vetor,
pois a média só é conhecida depois de ler todos os valores — e é exatamente por isso que os
dados precisam ser guardados em um vetor, e não apenas acumulados. A posição exibida é
`posicaoMaior + 1`, para converter o índice (base 0) no número do dia (base 1).

---

## Questão 13 – Vendas por Loja e Produto (Matriz) (Cap. 7)

Questão de implementação: [exe13.c](exe13.c).

Em `int vendas[4][3]` a linha identifica a loja e a coluna, o produto. O total por loja é a
soma de uma **linha** (laço externo nas lojas, interno nos produtos); o total de um produto em
toda a rede é a soma de uma **coluna** — basta inverter a ordem dos laços, mantendo a coluna
fixa e variando a linha.

---

## Questão 14 – Cifra de César (Cap. 7)

Questão de implementação: [exe14.c](exe14.c).

O deslocamento é feito sobre a **posição da letra dentro do alfabeto**:

```c
mensagem[i] = 'A' + (mensagem[i] - 'A' + k) % 26;
```

`mensagem[i] - 'A'` dá um valor de 0 a 25; soma-se `k`; o `% 26` faz voltar ao início após o Z;
e somar `'A'` de volta recompõe o código ASCII da letra. A normalização `k = (k % 26 + 26) % 26`
faz o programa funcionar também com `k` maior que 26 ou negativo. Caracteres que não são letras
maiúsculas são copiados sem alteração.

> **Observação:** o enunciado pede `gets()`, mas essa função foi **removida do padrão C11** por
> não limitar o tamanho lido (estouro de buffer). O código usa `fgets()`, seu substituto
> oficial, retirando a quebra de linha que ela mantém no final. A saída é exibida com `puts()`,
> como pedido.

---

## Questão 15 – Lista de Convidados (Matriz de Strings) (Cap. 7)

Questão de implementação: [exe15.c](exe15.c).

`char convidados[5][30]` é um vetor de 5 strings de até 29 caracteres mais o terminador nulo;
`convidados[i]` é a string da linha `i` e pode ser passada diretamente às funções de string.

O ponto de atenção é que **`strcmp()` devolve 0 quando as strings são iguais**, por isso o teste
é `strcmp(convidados[i], procurado) == 0`. A comparação é sensível a maiúsculas e minúsculas. A
posição exibida é `i + 1`, para ficar de 1 a 5.

---

## Questão 16 – Atribuição de Estruturas (Cap. 8)

**Alternativa correta: (c) — 1 9**

Diferente dos vetores, estruturas **podem** ser atribuídas com `=`. A atribuição `b = a` faz uma
cópia membro a membro (cópia rasa): `b` passa a ter seus próprios campos `x` e `y`, independentes
dos de `a`. Por isso `b.x = 9` altera somente `b`.

- **(a)** 9 9 ocorreria se `b` fosse um ponteiro/apelido para `a`.
- **(b)** 1 1 ignoraria a atribuição `b.x = 9`.
- **(d)** está errada: atribuição entre estruturas do mesmo tipo é válida em C. O que **não**
  existe é comparação direta com `==` entre structs.

Demonstração: [exe16.c](exe16.c).

---

## Questão 17 – Tamanho de uma União (Cap. 8)

**Alternativa correta: (d) — 8**

Em uma `union` todos os membros **compartilham a mesma área de memória** (apenas um deles é
válido por vez). O tamanho é, portanto, o do **maior** membro, e não a soma deles.

| Membro | Tamanho |
|---|---|
| `char c[8]` | 8 bytes |
| `int i` | 4 bytes |
| `double d` | 8 bytes |

Maior membro = 8 bytes, valor que já é múltiplo do alinhamento exigido pelo `double`, então não
há bytes de preenchimento: `sizeof(Dado) = 8`.

- **(a)** 20 é a soma dos membros (8 + 4 + 8) — esse seria o raciocínio de um `struct`, que
  ainda assim ocuparia 24 bytes por causa do alinhamento.
- **(b)** 16 e **(c)** 12 supõem preenchimentos que não existem aqui.

Demonstração (compara `union` e `struct`): [exe17.c](exe17.c).

---

## Questão 18 – Cadastro de Funcionários (Vetor de Estruturas) (Cap. 8)

Questão de implementação: [exe18.c](exe18.c).

O `typedef struct` cria o tipo `Funcionario`, que agrupa dados de **tipos diferentes** (nome,
código e salário) sob um único nome — algo que um vetor comum não faria. `Funcionario equipe[4]`
guarda 4 registros completos, acessados como `equipe[i].salario`.

O maior salário é localizado guardando o **índice** do maior (e não só o valor), o que permite
exibir também o nome e o código do funcionário. O reajuste de 10% é apenas exibido, sem alterar
o salário armazenado.

---

## Questão 19 – Níveis de Acesso com Enumeração (Cap. 8)

Questão de implementação: [exe19.c](exe19.c).

O `enum` cria constantes inteiras com nome. Como `VISITANTE` recebe `1` explicitamente, os
seguintes continuam a contagem: `USUARIO = 2` e `ADMIN = 3` (sem o `= 1`, a contagem começaria
em 0). Declarar o campo `nivel` com o tipo `Nivel` torna o `switch-case` mais legível, pois os
`case` usam os nomes das constantes em vez de números soltos. O `default` trata qualquer valor
fora da enumeração.

---

## Questão 20 – Duração de Sessões (Estruturas por Valor) (Cap. 8)

Questão de implementação: [exe20.c](exe20.c).

`duracao()` recebe as duas estruturas **por valor**: trabalha com cópias, de modo que os
horários da `main` não podem ser alterados por ela.

A conta fica simples convertendo cada horário para o total de minutos desde a meia-noite
(`hora * 60 + minuto`) e subtraindo. Para exibir no formato `XhYYmin`, divide-se de volta por 60
(horas) e toma-se o resto (minutos); o `%02d` garante o zero à esquerda, como em `1h05min`.

---

## Gabarito das questões de múltipla escolha

| Questão | 01 | 02 | 05 | 06 | 10 | 11 | 16 | 17 |
|---|---|---|---|---|---|---|---|---|
| **Alternativa** | b | c | d | a | c | b | c | d |
