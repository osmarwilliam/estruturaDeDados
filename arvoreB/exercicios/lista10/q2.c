


TARVB* maior(TARVB *a){
    if(!a) return NULL;

    while(!a->folha){
        // só descer pelo elem mais a direita paizao só sucesso
        a = a->filho[a->nchaves];
    }

    return a;
}
