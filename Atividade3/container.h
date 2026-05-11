#ifndef CONTAINER_H
#define CONTAINER_H

typedef struct Container {
    char nome[50];
    int id;
    char destino[50];
    struct Container* proximo;
} Container;

void empilhar(Container** topo);
void desempilhar(Container** topo);
void exibir_pilha(Container* topo);
void mostrar_proximo(Container* topo);
void limpar_pilha(Container** topo);

#endif