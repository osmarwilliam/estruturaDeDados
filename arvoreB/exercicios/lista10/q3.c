
int igual(TARVB* a1, TARVB a2){
    // chegaram ao fim juntas portanto sao iguais
    if(!a1 && !a2) return 1;
    // uma é nula e a outra n portanto diferentes
    if(!a1 || !a2) return 0;

    // testa se elas tem os mesmo números de nos e os mesmos status de folhas
    if((a1->nchaves != a2->nchaves) || a1->folha != a2->folha)  return 0;

    for(int i = 0; i < a1->nchaves; i++){
        if(a1->chave[i] != a2->chave[i]) return 0;
    }

    // descer recursivamente nas folhas
    if(!a1->folha){

        for(int i = 0; i < a1->nchaves; i++){
            if(!igual(a1->filho[i], a2->filho[i])) return 0;
        }
    }
    return 1;
}
