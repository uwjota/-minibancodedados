/*
 *  ╔══════════════════════════════════════════════════════════════╗
 *  ║                                                              ║
 *  ║                    🎯 MINI BANCO DE DADOS 🎯                ║
 *  ║                                                              ║
 *  ║                        Desenvolvido por:                     ║
 *  ║                           uwjota                             ║
 *  ║                                                              ║
 *                      🌐 Site: uwjota.vercel.app                
 *  ║                                                              ║
 *  ╚══════════════════════════════════════════════════════════════╝
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 50


// STRUCTS
typedef struct {
    int dia, mes, ano;
} Idade;

typedef struct {
    int id;
    char nome[80];
    char email[100];
    Idade idade;
} Pessoa;
//-----//


// FUNCOES DO PROJETO
void menu();
void adicionar(Pessoa pessoa[], int *contador);
void listar(Pessoa pessoa[], int contador);
void remover(Pessoa pessoa[], int *contador);
void editar(Pessoa pessoa[], int *contador);
//-----//


// MAIN
int main() {
    Pessoa pessoa[MAX];
    int contador = 0, opcao;

    do {
    menu();
    printf("\tEscolha uma opcao: ");
    scanf("%d", &opcao);
    fflush(stdin);

    switch (opcao) {
        case 1: {
            adicionar(pessoa, &contador);
        } break;

        case 2: {
            listar(pessoa, contador);
        } break;

        case 3: {
            remover(pessoa, &contador);
        } break;

        case 4: {
            editar(pessoa, &contador);
        } break;

        case 0: {
            printf("\n\nSaindo...\n\n");
        } break;

        default : {
            printf("\n\nOpcao invalida!\n\n");
        } break;
    }

    system("pause");
    system("cls");

} while (opcao != 0);

    return 0;
}
//-----//


// Informacoes Menu
void menu() {
    printf("===MENU===\n\n");
    printf("1 - Adicionar\n");
    printf("2 - Listar\n");
    printf("3 - Remover\n");
    printf("4 - Editar\n");
    printf("0 - Sair\n\n");
}
//-----//

// Funcao Adicionar
void adicionar(Pessoa pessoa[], int *contador) {
    if (*contador < MAX) {
        pessoa[*contador].id = *contador + 1;

        printf("\n\nDigite o nome: ");
        scanf(" %79[^\n]", pessoa[*contador].nome);
        fflush(stdin);

        printf("\nDigite o e-mail: ");
        scanf(" %99[^\n]", pessoa[*contador].email);
        fflush(stdin);

        printf("\nDigite a idade com (dd mm aaaa): ");
        scanf(" %d %d %d", &pessoa[*contador].idade.dia, &pessoa[*contador].idade.mes, &pessoa[*contador].idade.ano);
        fflush(stdin);

        (*contador)++;
        printf("\n\nUSUARIO ADICIONADA!\n\n");
    } else {
        printf("\n\nLimite de usuarios atingido!\n\n");
    }
}
//-----//

// Funcao Listar
void listar(Pessoa pessoa[], int contador) {
    if (contador == 0) {
        printf("\n\nNao tem nenhum usuario cadastrado!\n\n");
    } else {
        printf("\n\n===LISTA DE USUARIOS===\n\n");
        for (int i = 0; i < contador; i++) {
            printf(" id: %d | nome: %s | email: %s | nacimento: %d / %d / %d\n", pessoa[i].id, pessoa[i].nome, pessoa[i].email, pessoa[i].idade.dia, pessoa[i].idade.mes, pessoa[i].idade.ano);
        }
        printf("\n");
    }
}
//-----//

// Funcao Remover
void remover(Pessoa pessoa[], int *contador) {
    if (*contador == 0) {
        printf("\n\nNao tem nenhum usuario cadastrado!\n\n");
    } else {
        char pNome[80];
        int encontrado = -1;

        printf("\n\nDigite o nome do usuario que deseja excluir: ");
        scanf(" %79[^\n]", pNome);
        fflush(stdin);

        for (int i = 0; i < *contador && encontrado == -1; i++) {
            if (strcmp(pNome, pessoa[i].nome) == 0) {
                encontrado = i;
            }
        }

        if (encontrado != -1) {
            for (int i = encontrado; i < *contador - 1; i++) {
                pessoa[i] = pessoa[i + 1];
            }

            (*contador)--;

            printf("\nUsuario '%s' removido com sucesso!\n\n", pNome);
        } else {
            printf("\nUsuario '%s' nao encontrado!\n\n", pNome);
        }
    }
}
//-----//

// Funcao Editar
void editar(Pessoa pessoa[], int *contador) {
    if (*contador == 0) {
        printf("\n\nNao tem nenhum usuario cadastrado!\n\n");
    } else {
        char pNome[80];
        int encontrado = -1;

        printf("\nDigite o nome do usuario que deseja editar: ");
        scanf(" %79[^\n]", pNome);
        fflush(stdin);

        for (int i = 0; i < *contador && encontrado == -1; i++) {
            if (strcmp(pNome, pessoa[i].nome) == 0) {
                encontrado = i;
            }
        }

        if (encontrado != -1) {
            printf("\n\nDigite o nome: ");
            scanf(" %79[^\n]", pessoa[encontrado].nome);
            fflush(stdin);

            printf("\nDigite o e-mail: ");
            scanf(" %99[^\n]", pessoa[encontrado].email);
            fflush(stdin);

            printf("\nDigite a data de nacimento com (dd mm aaaa): ");
            scanf(" %d %d %d", &pessoa[encontrado].idade.dia, &pessoa[encontrado].idade.mes, &pessoa[encontrado].idade.ano);
            fflush(stdin);

            printf("\n\nUSUARIO EDITADO!\n\n");
        } else {
            printf("\nUsuario '%s' nao encontrado!\n\n", pNome);
        }
    }
}
//-----//