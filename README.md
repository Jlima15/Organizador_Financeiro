# Organizador Financeiro em C

Um programa simples desenvolvido em **linguagem C** para auxiliar no controle e organização das finanças pessoais.

O programa ainda não possui uma integração com banco de dados para armazenar as informações, mas é uma alteração que pode ser feita no futuro.

O sistema permite registrar valores recebidos, despesas fixas, despesas variáveis e investimentos. Ao final, é possível visualizar um relatório financeiro com os totais registrados e o saldo final.

## Objetivo

O projeto foi desenvolvido com o objetivo de praticar conceitos fundamentais da linguagem C, como:

* Variáveis e tipos de dados
* Estruturas de repetição
* Estruturas condicionais
* `switch/case`
* Entrada e saída de dados
* Acumuladores
* Validação de entrada
* Operações matemáticas

## Funcionalidades

O programa apresenta um menu com as seguintes opções:

| Opção | Funcionalidade               |
| ----- | ---------------------------- |
| 1     | Adicionar valor recebido     |
| 2     | Adicionar despesas fixas     |
| 3     | Adicionar despesas variáveis |
| 4     | Adicionar investimentos      |
| 5     | Exibir relatório financeiro  |
| 6     | Sair do programa             |

### Relatório financeiro

Ao selecionar a opção **5**, o programa apresenta:

* Total de valores recebidos
* Total de despesas fixas
* Total de despesas variáveis
* Total de investimentos
* Saldo final

O saldo é calculado da seguinte forma:

```text
Saldo Final = Total Recebido - Despesas Fixas - Despesas Variáveis - Investimentos
```

## Exemplo de uso

```text
//// Escolha uma alternativa \\\\

1-Adicionar valor Recebido
2-Adicionar despesa fixa
3-Adicionar despesa variavel
4-Adicionar investimento
5-Exibir relatorio
6-Sair

Digite uma opção: 1

Digite o valor recebido: 3000
Valor recebido adicionado com sucesso!
```

Ao consultar o relatório:

```text
Relatório Financeiro:
Total Recebido: 3000.00
Total Despesas Fixas: 1000.00
Total Despesas Variaveis: 500.00
Total Investimentos: 300.00
Saldo Final: 1200.00
```

## Como executar

### 1. Pré-requisitos

É necessário possuir um compilador de C instalado, como:

* GCC
* MinGW
* Clang

### 2. Compilar

No terminal, navegue até a pasta onde está o arquivo do programa e execute:

```bash
gcc main.c -o organizador_financeiro
```

### 3. Executar

No Windows:

```bash
organizador_financeiro.exe
```

No Linux/macOS:

```bash
./organizador_financeiro
```

## Tecnologias utilizadas

* **C**
* **GCC/MinGW** para compilação
* **Terminal/Console** para interação com o usuário

## Bibliotecas utilizadas

O projeto utiliza as seguintes bibliotecas padrão:

```c
#include <stdio.h>
#include <string.h>
```

A biblioteca `stdio.h` é utilizada principalmente para entrada e saída de dados através de funções como `printf()` e `scanf()`.

## Observações

Os dados são armazenados apenas durante a execução do programa. Ao encerrá-lo, todas as informações registradas são perdidas.

O projeto utiliza valores do tipo `float` para representar valores financeiros e possui validação básica para impedir que uma opção inválida no menu encerre ou interrompa o funcionamento do programa.

## Projeto acadêmico

Projeto desenvolvido para fins acadêmicos, com o objetivo de aplicar conceitos fundamentais de programação em C e desenvolver uma aplicação simples para organização financeira.
