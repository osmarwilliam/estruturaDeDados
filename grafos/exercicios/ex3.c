#include <stdio.h>
#include "../TG/TG.h"

int nao_tem_mesma_cor(TG *g);

typedef struct viz {
	int id_viz;
	int id_cor;
	struct viz *prox_viz;
}TVIZ;


int main(){

    return 0;
}

TG* TG_busca_no(TG *g, int id_buscado) {
    TG *p = g;
    while ((p != NULL) && (p->id_no != id_buscado)) {
        p = p->prox_no;
    }
    return p;
}


int nao_tem_mesma_cor(TG *g){
    while(g){

        TVIZ *v = g->prim_viz;
            while(v){
                TVIZ *cor_viz = TG_busca_aresta(g, v->id_viz, g->id_no);

                if(v->id_cor != cor_viz->id_cor){
                    return 1;
                }
                v=v->prox_viz;
            }
            g = g->prox_no;
    }
    return 0;
}
