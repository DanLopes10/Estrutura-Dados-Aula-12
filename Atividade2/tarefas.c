#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "tarefas.h"

void inicializar(Pilha *p) {
    p->topo = NULL;
}

void empilhar(Pilha *p, char *desc) {
    Tarefa *nova = (Tarefa*) malloc(sizeof(Tarefa));
    if (nova) {
        strncpy(nova->descricao, desc, TAM_STRING);
        nova->proxima = p->topo; 
        p->topo = nova;         
        printf("Tarefa adicionada com sucesso!\n");
    } else {
        printf("Erro de memoria!\n");
    }
}

void desempilhar(Pilha *p) {
    if (p->topo == NULL) {
        printf("\nNao ha tarefas pendentes na pilha.\n");
        return;
    }
    
    Tarefa *remover = p->topo;
    printf("\n>>> PROXIMA TAREFA: %s\n", remover->descricao);
    
    p->topo = remover->proxima; 
    free(remover);            
}