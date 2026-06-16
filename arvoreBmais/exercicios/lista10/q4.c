

TARVBM* retira_pares_b_mais(TARVBM* arv, int t){

    int achou = 1;

    while(achou){
        achou = 0;

        TARVBM *folha = arv;
        while(!folha->folha){
            folha = folha->filho[0];
        }

        while(folha != NULL && !achou){
            for(int i = 0; i< folha->nchaves; i++){
                if(folha->chave[i] % 2 == 0){
                    achou == 1;
                    arv = TARVBM_Retira(arv, folha->chave[i], t);

                    break;
                }
            }

            if(!achou){
                folha = folha->prox;
            }
        }
    }
}
