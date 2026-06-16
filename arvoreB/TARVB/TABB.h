#include <stdio.h>
#include <stdlib.h>

typedef struct ArvB{
  int nchaves;// indica quantas chaves tem no nó
  int folha; // indica se o nó é folha ou n
  int *chave; // vetor dinamico q armazena as chaves (2*t - 1)
  struct ArvB **filho; // vetor de ponteiro para ponteiro (2 * t)
}TARVB;

TARVB *TARVB_Inicializa();
TARVB *TARVB_Cria(int t);
TARVB *TARVB_Libera(TARVB *a);
TARVB *TARVB_Busca(TARVB* x, int ch);
TARVB *TARVB_Insere(TARVB *T, int k, int t);
TARVB* TARVB_Retira(TARVB* arv, int k, int t);
void TARVB_Imprime(TARVB *a);
void TARVB_Imprime2(TARVB *a);
