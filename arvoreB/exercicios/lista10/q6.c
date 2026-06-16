
int nf(TARVB *a){
    if (!a) return 0;

    if(a->folha) return 1;

    int contagem = 0;

    for(int i = 0; i <=;){
        contagem += nf(a->filho[i]);
    }

    return contagem;
}
