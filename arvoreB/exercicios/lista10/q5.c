


int ni(TARVB *a){
    if(!a) return 0;

    if(a->folha) return 0;

    int contagem = 1;
    for(int i = 0; i <= a->nchaves; i++){
        contagem += ni(a->filho[i]);
    }

    return contagem;
}
