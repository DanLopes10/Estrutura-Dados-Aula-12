#include <stdio.h>
#include <stdlib.h>
#include "tarefas.h"

int main() {
    Pilha minhaPilha;
    inicializar(&minhaPilha);
    
    int opcao;
    char buffer[TAM_STRING];

    do {
        printf("\n--- GERENCIADOR DE TAREFAS (PILHA) ---");
        printf("\n1. Inserir tarefa");
        printf("\n2. Obter proxima tarefa (Remover)");
        printf("\n0. Sair");
        printf("\nEscolha: ");
        scanf("%d", &opcao);
        getchar(); 

        switch(opcao) {
            case 1:
                printf("Descreva a tarefa: ");
                fgets(buffer, TAM_STRING, stdin);
                buffer[strcspn(buffer, "\n")] = 0; 
                empilhar(&minhaPilha, buffer);
                break;
            case 2:
                desempilhar(&minhaPilha);
                break;
            case 0:
                printf("Saindo...\n");
                break;
            default:
                printf("Opcao invalida!\n");
        }
    } while(opcao != 0);

    return 0;
}