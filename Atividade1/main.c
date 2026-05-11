#include <stdio.h>
#include "pilha.h"

int main() {
    Pilha *pi = cria_pilha();

    if (pi == NULL) {
        printf("Erro ao alocar pilha.");
        return 1;
    }

    insere_elemento(pi);
    insere_elemento(pi);
    insere_elemento(pi);
    
    consulta_pilha(pi);
    
    remove_elemento_pilha(pi);
    remove_elemento_pilha(pi);
    
    consulta_pilha(pi);
    
    esvazia_pilha(pi);
    
    // Libera a estrutura da pilha após esvaziar os elementos
    free(pi);

    return 0;
}