
void busca_um_par(arv, &achou, &valor_par){
    if(!a || *achou) return;

    for(int i = 0 ; i<a->nchaves;i++){
        if(a->chave[i] % 2 == 0){
            *achou = 1;
            *valor_par = a->chave[i];
        }
    }

    if(!a->folha){
        for(int i = 0; i < a->nchaves;i++){
            busca_um_par(a->filho[i], achou, valor);
        }
    }
}

TARVB retira_pares(TARVB *arv, int t){
    int achou = 1;
    int valor_par;

    while(achou){
        achou = 0;
        busca_um_par(arv, &achou, &valor_par);
        if(achou){
            arv = TARVB_Retira(arv, valor_par, t);
        }
    }
    return arv;
}
