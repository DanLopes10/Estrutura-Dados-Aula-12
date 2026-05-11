#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "container.h"

void empilhar(Container** topo) {
    Container* novo = (Container*)malloc(sizeof(Container));
    if (novo == NULL) return;

    printf("Nome do proprietario/empresa: ");
    scanf(" %[^\n]", novo->nome);
    printf("Numero de identificacao: ");
    scanf("%d", &novo->id);
    printf("Destino: ");
    scanf(" %[^\n]", novo->destino);

    novo->proximo = *topo;
    *topo = novo;
    printf("Container %d empilhado.\n", novo->id);
}

void desempilhar(Container** topo) {
    if (*topo == NULL) {
        printf("Pilha de containers vazia.\n");
        return;
    }
    Container* temp = *topo;
    *topo = (*topo)->proximo;
    printf("Container %d (Destino: %s) removido.\n", temp->id, temp->destino);
    free(temp);
}

void exibir_pilha(Container* topo) {
    if (topo == NULL) {
        printf("Nenhum container no porto.\n");
        return;
    }
    printf("\n--- Containers na Pilha (Topo -> Base) ---\n");
    while (topo != NULL) {
        printf("[%d | %s | %s]\n", topo->id, topo->nome, topo->destino);
        topo = topo->proximo;
    }
}

void mostrar_proximo(Container* topo) {
    if (topo == NULL) {
        printf("Pilha vazia.\n");
    } else {
        printf("Proximo para desembarque: ID %d\n", topo->id);
    }
}

void limpar_pilha(Container** topo) {
    while (*topo != NULL) {
        Container* temp = *topo;
        *topo = (*topo)->proximo;
        free(temp);
    }
}