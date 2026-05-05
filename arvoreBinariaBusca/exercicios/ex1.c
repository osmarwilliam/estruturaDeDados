#include <stdio.h>
#include "../TABB/TABB.h"

TABB* maior(TABB *a);

int main(){
    TABB *raiz;
    raiz = TABB_cria(20, NULL, NULL);

    raiz = TABB_insere(raiz, 10);
    raiz = TABB_insere(raiz, 25);
    raiz = TABB_insere(raiz, 23);
    raiz = TABB_insere(raiz, 30);


    TABB *maiorElem = maior(raiz);

    printf("maior: %d\n", maiorElem->info);
    TABB_libera(raiz);

    return 0;
}


TABB* maior(TABB *a){
    if(a->dir == NULL ){
        return a;
    }
    return maior(a->dir);
}
