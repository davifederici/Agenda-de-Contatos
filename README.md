# 📒 Agenda de Contatos em C

## 📌 Sobre o projeto

Este projeto consiste em uma agenda de contatos desenvolvida em linguagem C, com o objetivo de aplicar conceitos de programação estruturada, manipulação de ponteiros, estruturas de dados e gerenciamento dinâmico de memória.

O sistema permite cadastrar, remover, pesquisar e listar contatos, mantendo os registros organizados automaticamente em ordem alfabética. Além disso, possibilita filtrar contatos pela letra inicial do nome e pelo mês de aniversário.

## 🚀 Funcionalidades

- Cadastro de contatos com nome, telefone e data de aniversário.
- Remoção de contatos pelo nome.
- Pesquisa individual de contatos.
- Listagem de todos os contatos em ordem alfabética.
- Filtragem de contatos pela letra inicial do nome.
- Listagem de aniversariantes de determinado mês.
- Expansão automática da capacidade de armazenamento.
- Menu interativo pelo terminal.
- Liberação da memória alocada ao encerrar o programa.

## 🛠️ Tecnologias utilizadas

- Linguagem C
- GCC (GNU Compiler Collection)
- Visual Studio Code

### Bibliotecas utilizadas

| Biblioteca | Finalidade |
|---|---|
| `stdio.h` | Entrada e saída de dados |
| `stdlib.h` | Alocação e liberação de memória |
| `string.h` | Manipulação e comparação de strings |
| `ctype.h` | Manipulação e comparação de caracteres |

## 🧠 Conceitos aplicados

Durante o desenvolvimento deste projeto, foram utilizados os seguintes conceitos:

- Programação estruturada;
- Estruturas (`struct`);
- Estruturas aninhadas;
- Ponteiros e ponteiros duplos;
- Passagem de parâmetros por referência e por valor;
- Alocação dinâmica de memória com `malloc`;
- Realocação de memória com `realloc`;
- Liberação de memória com `free`;
- Manipulação de strings;
- Inserção ordenada baseada no Insertion Sort;
- Busca sequencial;
- Modularização por funções;
- Estruturas condicionais e de repetição.

## 📂 Estrutura dos dados

Cada contato possui três informações principais:

```c
struct aniversario {
    int dia;
    int mes;
};

struct contato {
    char nome[50];
    char telefone[50];
    struct aniversario data;
};
```

A utilização de estruturas aninhadas permite organizar as informações de maneira mais clara, separando os dados pessoais da data de aniversário.

## ⚙️ Funcionamento do sistema

Ao iniciar o programa, o usuário informa a capacidade inicial da agenda. A memória é alocada dinamicamente de acordo com a quantidade solicitada.

Quando a capacidade máxima é atingida, o sistema utiliza a função `realloc` para duplicar o espaço disponível, permitindo a inserção de novos contatos sem a necessidade de reiniciar o programa.

Os
