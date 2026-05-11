#include <stdio.h>
#include <stdlib.h>
#include "pilha.h"

// Nota: Removi o uso de getch() por não ser padrão ANSI C, 
// mas você pode mantê-lo se estiver em ambiente Windows (conio.h)

Pilha* cria_pilha() {
    Pilha *pi = (Pilha *)malloc(sizeof(Pilha));
    if (pi != NULL) {
        pi->topo = NULL;
    }
    return pi;
}

void insere_elemento(Pilha *pi) {
    Elemento *novo = (Elemento *)malloc(sizeof(Elemento));
    if (novo == NULL) return;

    printf("\nDigite o numero a ser inserido na pilha: ");
    scanf("%d", &novo->num);

    novo->prox = pi->topo;
    pi->topo = novo;
    printf("Numero inserido com sucesso!\n");
}

void consulta_pilha(Pilha *pi) {
    if (pi->topo == NULL) {
        printf("\nPilha Vazia!!");
    } else {
        Elemento *aux = pi->topo;
        printf("\nElementos da Pilha:");
        while (aux != NULL) {
            printf("\n %d ", aux->num);
            aux = aux->prox;
        }
        printf("\n");
    }
}

void remove_elemento_pilha(Pilha *pi) {
    if (pi->topo == NULL) {
        printf("\nPilha Vazia!!");
    } else {
        Elemento *aux = pi->topo;
        printf("\n%d removido!", aux->num);
        pi->topo = pi->topo->prox;
        free(aux);
    }
}

void esvazia_pilha(Pilha *pi) {
    if (pi->topo == NULL) {
        printf("\nPilha Vazia!!");
    } else {
        Elemento *aux;
        while (pi->topo != NULL) {
            aux = pi->topo;
            pi->topo = pi->topo->prox;
            free(aux);
        }
        printf("\nPilha Esvaziada!!");
    }
}