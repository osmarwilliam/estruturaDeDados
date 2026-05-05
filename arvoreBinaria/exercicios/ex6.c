#include <stdio.h>
#include <stdlib.h>
#include "../TAB/TAB.h"


TAB* retira_pares (TAB* arv);
int main(){
    TAB *no5 = TAB_cria(5, NULL, NULL);   // Nó folha esquerda
    TAB *no15 = TAB_cria(9, NULL, NULL); // Nó folha direita
    TAB *raiz = TAB_cria(10, no5, no15);

    TAB *arvPares = retira_pares(raiz);

    TAB_libera(arvPares);
    TAB_libera(raiz);
    return 0;
}

TAB* retira_pares (TAB* a){
    if (!a) return NULL;
    TAB *arvPares =NULL;


    if(a->info%2 == 0){
        arvPares = (TAB*) malloc(sizeof(TAB));
        arvPares->info = a->info;
    }

    arvPares->esq = retira_pares(a->esq);
    arvPares->dir = retira_pares(a->dir);


    return a;
}
