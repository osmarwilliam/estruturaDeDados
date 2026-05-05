#include <stdio.h>
#include "../TG/TG.h"

int na(TG *g);

int main(){
    TG *grafo = TG_inicializa();
    grafo = TG_ins_no(grafo, 1);
    grafo = TG_ins_no(grafo, 3);
    grafo = TG_ins_no(grafo, 4);
    grafo = TG_ins_no(grafo, 2);
    grafo = TG_ins_no(grafo, 5);
    TG_ins_aresta(TG *g, 1, 2);
    TG_ins_aresta(TG *g, 1, 3);
    TG_ins_aresta(TG *g, 1, 4);
    TG_ins_aresta(TG *g, 1, 5);
    TG_ins_aresta(TG *g, 2, 5);


    printf("quantidade de arestas: %d\n", na(grafo));
    TG_libera(grafo);
    return 0;
}


int na(TG *g){
    int qtd = 0;

    while(g){
        TVIZ *a = g->prim_viz;
        while(a){
            qtd++;
            a = a->prox_viz;
        }
        g = g->prox_no;
    }
    return qtd;
}
