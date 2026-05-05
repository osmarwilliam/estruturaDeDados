#include <stdio.h>
#include "../TG/TG.h"

int nn(TG *g);

int main(){
    TG *grafo = TG_inicializa();
    grafo = TG_ins_no(grafo, 1);
    grafo = TG_ins_no(grafo, 3);
    grafo = TG_ins_no(grafo, 4);
    grafo = TG_ins_no(grafo, 2);
    grafo = TG_ins_no(grafo, 5);

    printf("quantidade de nos: %d\n", nn(grafo));

    TG_libera(grafo);
    return 0;
}

int nn(TG *g){
    int n = 0;
    while(g){
        n++;
        g = g->prox_no;
    }
    return n;
}
