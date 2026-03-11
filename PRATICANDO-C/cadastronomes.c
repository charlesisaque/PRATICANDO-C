#include <stdio.h>
#include <string.h>

#define MAX 100
#define TAM 50

void cadastrar(char nomes[][TAM], int *qtd);
void consultar(char nomes[][TAM], int qtd);
void alterar(char nomes[][TAM], int qtd);
void ordenarCrescente(char nomes[][TAM], int qtd);
void ordenarDecrescente(char nomes[][TAM], int qtd);
void excluir(char nomes[][TAM], int *qtd);
void imprimir(char nomes[][TAM], int qtd);

int main() {
    char nomes[MAX][TAM];
    int qtd = 0;
    int opcao;

    do {
        printf("\n===== MENU =====\n");
        printf("1 - Cadastrar nome\n");
        printf("2 - Consultar nome\n");
        printf("3 - Alterar nome\n");
        printf("4 - Ordenar crescente (A-Z)\n");
        printf("5 - Ordenar decrescente (Z-A)\n");
        printf("6 - Excluir nome\n");
        printf("7 - Imprimir todos os nomes\n");
        printf("8 - Finalizar\n");
        printf("Escolha: ");
        scanf("%d", &opcao);
        getchar(); // limpar buffer

        switch (opcao) {
            case 1: cadastrar(nomes, &qtd); break;
            case 2: consultar(nomes, qtd); break;
            case 3: alterar(nomes, qtd); break;
            case 4: ordenarCrescente(nomes, qtd); break;
            case 5: ordenarDecrescente(nomes, qtd); break;
            case 6: excluir(nomes, &qtd); break;
            case 7: imprimir(nomes, qtd); break;
            case 8: printf("\nFinalizando...\n"); break;
            default: printf("\nOpção inválida!\n");
        }
    } while (opcao != 8);

    return 0;
}

void cadastrar(char nomes[][TAM], int *qtd) {
    if (*qtd >= MAX) {
        printf("\nLimite máximo atingido!\n");
        return;
    }

    printf("Digite o nome: ");
    fgets(nomes[*qtd], TAM, stdin);
    nomes[*qtd][strcspn(nomes[*qtd], "\n")] = 0;
    (*qtd)++;

    printf("\nNome cadastrado!\n");
}

void consultar(char nomes[][TAM], int qtd) {
    char busca[TAM];
    int i, encontrado = 0;

    printf("Digite o nome para consultar: ");
    fgets(busca, TAM, stdin);
    busca[strcspn(busca, "\n")] = 0;

    for (i = 0; i < qtd; i++) {
        if (strcmp(busca, nomes[i]) == 0) {
            printf("\nNome encontrado na posição %d!\n", i);
            encontrado = 1;
            break;
        }
    }

    if (!encontrado) {
        printf("\nNome não encontrado.\n");
    }
}

void alterar(char nomes[][TAM], int qtd) {
    char busca[TAM];
    int i, encontrado = 0;

    printf("Digite o nome que deseja alterar: ");
    fgets(busca, TAM, stdin);
    busca[strcspn(busca, "\n")] = 0;

    for (i = 0; i < qtd; i++) {
        if (strcmp(busca, nomes[i]) == 0) {
            printf("Digite o novo nome: ");
            fgets(nomes[i], TAM, stdin);
            nomes[i][strcspn(nomes[i], "\n")] = 0;
            printf("\nNome alterado!\n");
            encontrado = 1;
            break;
        }
    }

    if (!encontrado) {
        printf("\nNome não encontrado.\n");
    }
}

void ordenarCrescente(char nomes[][TAM], int qtd) {
    char temp[TAM];

    for (int i = 0; i < qtd - 1; i++) {
        for (int j = i + 1; j < qtd; j++) {
            if (strcmp(nomes[i], nomes[j]) > 0) {
                strcpy(temp, nomes[i]);
                strcpy(nomes[i], nomes[j]);
                strcpy(nomes[j], temp);
            }
        }
    }

    printf("\nOrdenado de A-Z!\n");
}

void ordenarDecrescente(char nomes[][TAM], int qtd) {
    char temp[TAM];

    for (int i = 0; i < qtd - 1; i++) {
        for (int j = i + 1; j < qtd; j++) {
            if (strcmp(nomes[i], nomes[j]) < 0) {
                strcpy(temp, nomes[i]);
                strcpy(nomes[i], nomes[j]);
                strcpy(nomes[j], temp);
            }
        }
    }

    printf("\nOrdenado de Z-A!\n");
}

void excluir(char nomes[][TAM], int *qtd) {
    char busca[TAM];
    int i, encontrado = 0;

    printf("Digite o nome que deseja excluir: ");
    fgets(busca, TAM, stdin);
    busca[strcspn(busca, "\n")] = 0;

    for (i = 0; i < *qtd; i++) {
        if (strcmp(busca, nomes[i]) == 0) {
            for (int j = i; j < *qtd - 1; j++) {
                strcpy(nomes[j], nomes[j + 1]);
            }
            (*qtd)--;
            printf("\nNome excluído!\n");
            encontrado = 1;
            break;
        }
    }

    if (!encontrado) {
        printf("\nNome não encontrado.\n");
    }
}

void imprimir(char nomes[][TAM], int qtd) {
    printf("\n===== LISTA DE NOMES =====\n");
    for (int i = 0; i < qtd; i++) {
        printf("%d - %s\n", i, nomes[i]);
    }
}
