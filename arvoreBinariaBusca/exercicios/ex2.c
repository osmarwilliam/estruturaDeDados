#include <stdio.h>
#include "../TABB/TABB.h"

TABB* menor(TABB *a);

int main(){
    TABB *raiz;
    raiz = TABB_cria(20, NULL, NULL);

    raiz = TABB_insere(raiz, 10);
    raiz = TABB_insere(raiz, 8);
    raiz = TABB_insere(raiz, 23);
    raiz = TABB_insere(raiz, 5);
    raiz = TABB_insere(raiz, 3);
    raiz = TABB_insere(raiz, 3);
    TABB_imp_ident(raiz);

    TABB *menorElem = menor(raiz);

    printf("menor: %d\n", menorElem->info);
    TABB_libera(raiz);

    return 0;
}


TABB* menor(TABB *a){
    if(a->esq == NULL ){
        return a;
    }
    return menor(a->esq);
}
