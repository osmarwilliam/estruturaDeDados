#include <stdio.h>
#include "../TAB/TAB.h"

int igual (TAB* a1, TAB* a2);

int main(){
    TAB *no5 = TAB_cria(5, NULL, NULL);   // Nó folha esquerda
    TAB *no15 = TAB_cria(9, NULL, NULL); // Nó folha direita
    TAB *raiz = TAB_cria(10, no5, no15);

    TAB *no1 = TAB_cria(5, NULL, NULL);   // Nó folha esquerda
    TAB *no10 = TAB_cria(8, NULL, NULL); // Nó folha direita
    TAB *raiz1 = TAB_cria(10, no1, no10);

    if(igual(raiz, raiz1)){
        printf("são igual\n");
    } else{
        printf("n são igual\n");
    }

    TAB_libera(raiz);
    TAB_libera(raiz1);

    return 0;
}

int igual (TAB* a1, TAB* a2){
    if(!a1 && !a2) return 1;

    if(!a1 || !a2){
         return 0;
    }

    if(a1->info != a2->info ){
        return 0;
    }


    return igual(a1->esq, a2->esq) && igual(a1->dir, a2->dir);
}
