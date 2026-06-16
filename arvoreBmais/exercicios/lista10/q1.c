#include <limits.h>


if suc_b_mais(TARVBM *a, int elem){
    if (!a) return INT_MAX;

    TARVBM *atual = a;

    while(!atual->folha){
        int i = 0;
        // procura o caminho certo pra descer
        while(i< atual->nchaves && elem <= chave[i]){
            i++;
        }
        atual = atual->filho[i]; // desce nivel
    }

    while(atual !=NULL){
        for(int i = 0; i < atual->nchaves; i++){
            if(atual->chave[i] > elem){
                return atual->chave[i];
            }
        }
        atual = atual->prox;
    }

    return INT_MAX;
}
