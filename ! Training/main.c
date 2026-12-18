#include <stdio.h>
#include <stdlib.h>

struct listaDupla {
    int info;
    struct ListaDupla *prox;
    struct ListaDupla *ant;
};

typedef struct listaDupla ListaDupla;

int buscar_posicao (ListaDupla *l, int elemento){
    ListaDupla *aux = l;
    int posicao = 0;
    
    while(aux != NULL){
        if(aux->info == elemento){
            return posicao;
        }
        aux = aux->prox;
        posicao++;
    }

    return -1;
    
}

