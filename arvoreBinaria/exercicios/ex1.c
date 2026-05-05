#include <stdio.h>
#include <stdlib.h>
#include "../TAB/TAB.h"


TAB* copia (TAB *a);

int main(){


    TAB *no5 = TAB_cria(5, NULL, NULL);   // Nó folha esquerda
    TAB *no15 = TAB_cria(15, NULL, NULL); // Nó folha direita
    TAB *raiz = TAB_cria(10, no5, no15);

    TAB *c = copia(raiz);

    TAB_imp_sim(raiz);
    TAB_imp_sim(c);


    TAB_libera(c);
    TAB_libera(raiz);
    return 0;
}


TAB* copia (TAB *a){
    if (a == NULL) return NULL;
    TAB *novo = (TAB*)malloc(sizeof(TAB));
    if(novo == NULL) return NULL;

    novo->info = a->info;
    novo->esq = copia(a->esq);
    novo->dir = copia(a->dir);
    return novo;
}
