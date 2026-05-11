#ifndef TAREFAS_H
#define TAREFAS_H

#define TAM_STRING 100

typedef struct Tarefa {
    char descricao[TAM_STRING];
    struct Tarefa *proxima;
} Tarefa;

typedef struct {
    Tarefa *topo;
} Pilha;

// Protótipos
void inicializar(Pilha *p);
void empilhar(Pilha *p, char *desc);
void desempilhar(Pilha *p);

#endif