#include <stdio.h>
#include <stdlib.h>
#include "../TAB/TAB.h"

TAB* menor(TAB *a);

int main(){
    TAB *no5 = TAB_cria(5, NULL, NULL);   // Nó folha esquerda
    TAB *no15 = TAB_cria(9, NULL, NULL); // Nó folha direita
    TAB *raiz = TAB_cria(10, no5, no15);

    TAB *c = menor(raiz);

    if(c != NULL) {
        printf("O menor valor e: %d\n", c->info);
    }

    TAB_libera(raiz);

    return 0;
}

TAB* menor(TAB *a){
    if(!a) return NULL;
    // considerando que a seja o menor valor
    TAB *menor_valor = a;

    TAB *menor_valor_Dir = menor(a->dir);
    TAB *menor_valor_Esq = menor(a->esq);

    if(menor_valor_Dir != NULL && menor_valor_Dir->info < menor_valor->info ){
        menor_valor = menor_valor_Dir;
    }
    if(menor_valor_Esq != NULL && menor_valor_Esq->info < menor_valor->info ){
        menor_valor = menor_valor_Esq;
    }

    return menor_valor;
}
