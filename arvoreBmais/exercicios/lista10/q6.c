

int nf_b_mais(TARVBM *a){
    if(!a) return 0;

    while(!a->folha){
        a = a->folha[0];
    }


    while(a!=NULL){
        contagem++;
        a= a->prox;
    }
    return contagem;
}
