#ifndef PILHA_H
#define PILHA_H

#include <stdlib.h>

/* Registro que representará cada elemento da pilha */
struct Elemento {
    int num;
    struct Elemento *prox;
};
typedef struct Elemento Elemento;

/* Registro do tipo Pilha contendo um ponteiro "topo" */
struct Pilha {
    Elemento *topo;
};
typedef struct Pilha Pilha;

/* Protótipos das funções */
Pilha* cria_pilha();
void insere_elemento(Pilha *pi);
void consulta_pilha(Pilha *pi);
void remove_elemento_pilha(Pilha *pi);
void esvazia_pilha(Pilha *pi);

#endif