

TARVBM* maior(TARVBM *a){
    if(!a) return NULL;

    while(!a->folha){
        a = a->filho[a->nchaves];
    }
    return a;
}


TARVBM* maiorB(TARVBM *a){
    if(!a) return NULL;

    // nchaves max = 2*t; t
    while(!a->folha){
        a = a->filho[0];
    }


    while(a->prox != NULL){
        a = a->prox;
    }

    return a;
}
