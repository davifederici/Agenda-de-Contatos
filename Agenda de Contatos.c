#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<ctype.h>

struct aniversario{

    int dia;
    int mes;
};

struct contato{

    char nome[50];
    char telefone[50];
    struct aniversario data;
};

void imprimir(struct contato c){

    printf("\nNome: %s\n", c.nome);
    printf("Telefone: %s\n", c.telefone);
    printf("Aniversario: %02d/%02d\n", c.data.dia, c.data.mes);
}

void inserir(struct contato **v, int *total, int *capacidade){

    int i;
    struct contato novo;
    struct contato *aux;

    if(*total == *capacidade){

        aux = realloc(*v, (*capacidade * 2) * sizeof(struct contato));

        if(aux == NULL){
            printf("Erro de realocacao!\n");
            return;
        }

        *v = aux;
        *capacidade = *capacidade * 2;
    }

    printf("Digite o nome: ");
    scanf(" %49[^\n]", novo.nome);

    printf("Digite o numero de telefone: ");
    scanf(" %49[^\n]", novo.telefone);

    printf("Digite o dia: ");
    scanf("%d", &novo.data.dia);

    printf("Digite o mes: ");
    scanf("%d", &novo.data.mes);

    i = *total - 1;

    while(i >= 0 && strcmp((*v)[i].nome, novo.nome) > 0){

        (*v)[i + 1] = (*v)[i];
        i--;
    }

    (*v)[i + 1] = novo;
    (*total)++;

    printf("Contato inserido com sucesso!\n");
}

void remover(struct contato *v, int *total){

    char nome[100];
    int i, j;

    printf("Digite o nome que deseja remover: ");
    scanf(" %99[^\n]", nome);

    for(i = 0; i < *total; i++){

        if(strcmp(v[i].nome, nome) == 0){

            for(j = i; j < *total - 1; j++){

                v[j] = v[j + 1];
            }

            (*total)--;

            printf("Contato removido com sucesso!\n");
            return;
        }
    }

    printf("Nome nao encontrado!\n");
}

void pesquisar(struct contato *v, int total, char nome[]){

    int i;

    for(i = 0; i < total; i++){

        if(strcmp(v[i].nome, nome) == 0){

            imprimir(v[i]);
            return;
        }
    }

    printf("Nome nao encontrado.\n");
}

void lista(struct contato *v, int total){

    int i;

    if(total == 0){

        printf("Agenda vazia!\n");
        return;
    }

    for(i = 0; i < total; i++){

        imprimir(v[i]);
    }
}

void listaLetra(struct contato *v, int total, char letra){

    int i, cont = 0;

    for(i = 0; i < total; i++){

        if(tolower((unsigned char)v[i].nome[0]) ==
           tolower((unsigned char)letra)){

            imprimir(v[i]);
            cont++;
        }
    }

    if(cont == 0){

        printf("Nenhum contato encontrado!\n");
    }
}

void aniversariantes(struct contato *v, int total, int mes){

    int i, cont = 0;

    for(i = 0; i < total; i++){

        if(v[i].data.mes == mes){

            imprimir(v[i]);
            cont++;
        }
    }

    if(cont == 0){

        printf("Nenhum aniversariante encontrado!\n");
    }
}

int main(){

    struct contato *v = NULL;

    int capacidade, total = 0;
    int opcao, mes;
    char nome[100], letra;

    printf("Digite a capacidade da agenda: ");
    scanf("%d", &capacidade);

    if(capacidade <= 0){

        printf("Capacidade invalida!\n");
        return 1;
    }

    v = malloc(capacidade * sizeof(struct contato));

    if(v == NULL){

        printf("Erro de alocacao!\n");
        return 1;
    }

    do{

        printf("\n------ AGENDA DE CONTATOS ------\n");
        printf("1 - Inserir contato\n");
        printf("2 - Remover contato\n");
        printf("3 - Pesquisar contato\n");
        printf("4 - Listar todos os contatos\n");
        printf("5 - Listar contatos por letra\n");
        printf("6 - Aniversariantes do mes\n");
        printf("7 - Sair\n");

        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        switch(opcao){

            case 1:

                inserir(&v, &total, &capacidade);
                break;

            case 2:

                remover(v, &total);
                break;

            case 3:

                printf("Digite o nome: ");
                scanf(" %99[^\n]", nome);

                pesquisar(v, total, nome);
                break;

            case 4:

                lista(v, total);
                break;

            case 5:

                printf("Digite uma letra: ");
                scanf(" %c", &letra);

                listaLetra(v, total, letra);
                break;

            case 6:

                printf("Digite o mes: ");
                scanf("%d", &mes);

                aniversariantes(v, total, mes);
                break;

            case 7:

                printf("Encerrando programa...\n");
                break;

            default:

                printf("Opcao invalida!\n");
        }

    }while(opcao != 7);

    free(v);

    return 0;
}