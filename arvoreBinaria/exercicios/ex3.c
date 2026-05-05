#include <stdio.h>
#include <stdlib.h>
#include "../TAB/TAB.h"

TAB* encontrar_maior(TAB *a);

int main(){
    TAB *no5 = TAB_cria(5, NULL, NULL);   // Nó folha esquerda
    TAB *no15 = TAB_cria(9, NULL, NULL); // Nó folha direita
    TAB *raiz = TAB_cria(10, no5, no15);

    TAB *c = encontrar_maior(raiz);

    if(c != NULL) {
        printf("O maior valor e: %d\n", c->info);
    }

    TAB_libera(raiz);

    return 0;
}

// 3. Alterado o nome na definição
TAB* encontrar_maior(TAB *a){
    if(!a)  return NULL;
    TAB *x = a;

    // 4. Alterado o nome nas chamadas recursivas
    TAB *maiorDir = encontrar_maior(a->dir);
    TAB *maiorEsq = encontrar_maior(a->esq);

    if(maiorDir != NULL && maiorDir->info > x->info ){
        x = maiorDir;
    }

    if(maiorEsq != NULL && maiorEsq->info > x->info ){
        x = maiorEsq;
    }

    return x;
}
