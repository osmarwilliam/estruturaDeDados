#include <stdio.h>
#include "../TG/TG.h"

int testek(TG *g, int k);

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

    int k;
    printf("DIgite o valor de k: "):
    scanf("%d", &k);
    printf("%s.\n", (testek(g, k) == 1) ? "mesmo grau" : "grau diferente");

    TG_libera(grafo);
    return 0;
}

int testek(TG *g, int k){
    if(g == NULL) return 0;
    while(g){
        int qtd = 0;
        TVIZ *v = g->prim_viz;
        while(v){
            qtd++;
            v = v->prox_viz;
        }
        if(qtd != k){
            return 0;
        }
        g = g->prox_no;
    }
    return 1;
}
