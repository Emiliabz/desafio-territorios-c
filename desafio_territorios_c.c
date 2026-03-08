//Desafio em C - Nível Novato - Emília Barboza
#include <stdio.h>

struct Territorio {    char nome[50];    char cor[20];     int tropas;};
int main() {    struct Territorio lista[5];    int i;
    printf("--- CADASTRO DE TERRITORIOS ---\n");

    for (i = 0; i < 5; i++) {        printf("\nTerritorio %d:\n", i + 1);                printf("Nome: ");        scanf(" %s", lista[i].nome);
        printf("Cor: ");        scanf(" %s", lista[i].cor);
        printf("Quantidade de tropas: ");        scanf("%d", &lista[i].tropas);    }
    printf("\n--- LISTA FINAL ---\n");    for (i = 0; i < 5; i++) {        printf("Territorio: %s | Cor: %s | Tropas: %d\n",                 lista[i].nome, lista[i].cor, lista[i].tropas);    }
    return 0;}
    printf("\n--- DADOS DOS TERRITORIOS CADASTRADOS ---\n");
    for (i = 0; i < 5; i++) {        printf("Territorio: %s | Tropas: %d\n", lista[i].nome, lista[i].tropas);    }
    return 0;