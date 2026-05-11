#include <stdio.h>
#include "container.h"

int main() {
    Container* porto = NULL;
    int opcao;

    do {
        printf("\n1. Inserir Container\n2. Desembarcar Container\n3. Exibir Pilha\n4. Proximo da Pilha\n0. Sair\nEscolha: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1: empilhar(&porto); break;
            case 2: desempilhar(&porto); break;
            case 3: exibir_pilha(porto); break;
            case 4: mostrar_proximo(porto); break;
            case 0: limpar_pilha(&porto); break;
            default: printf("Opcao invalida.\n");
        }
    } while (opcao != 0);

    return 0;
}