#include <stdio.h>
#include "../../TARVB/TARVB.h"
#include <limits.h>

int suc(TARVB *a, int elem);

int main(){
    int t = 2;
    TARVB *a = TARVB_inicializar();
    a = TARVB_Insere(TARVB a, 2, t);
    a = TARVB_Insere(TARVB a, 4, t);
    a = TARVB_Insere(TARVB a, 1, t);
    a = TARVB_Insere(TARVB a, 6, t);
    a = TARVB_Insere(TARVB a, 5, t);
    a = TARVB_Insere(TARVB a, 15, t);

    TARVB_Imprime(a);
    TARVB_Imprime2(a);

    int maior = suc(a, 10);

    TARVB_Libera(a);

}


int suc(TARVB *a, int elem){
    if(!a) return INT_MAX;

    int i = 0;


    while(i < a->nchaves && elem >= a->chave[i]){
        i++;
    }

    if(a->folha){
        if(i < a->nchaves){
                return a->chaves[i];
        } else {
            return INT_MAX;
        }
    } else {
        int suc_filho = suc(a->filho[i], elem);
        if(suc_filho != INT_MAX){
            return suc_filho;
        } else{
            if(i < a->nchaves){
                return a->chave[i];
            } else{
                return INT_MAX;
            }
        }
    }
}
