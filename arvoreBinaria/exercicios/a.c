#include <stdio.h>


typedef struct node{
    void * tipo;
    struct lista * prox;
} Node;

typedef struct l{
    Node *inicio;
    int tam;
} lista;

lista *inicializar(lista *l){
    l->inicio = NULL;
    l->tam = 0;
    return l;
}
void *inserirElemento(lista* l, void *data){
    Node *novo = (Node*)malloc(sizeof(Node));
    novo->tipo = data;
    novo->prox = inicio;
    l->inicio = novo;
}

void liberar(lista *l){
    Node *f = NULL;
    for(int i = 0; i < l->tam; i++){
        if(l->inicio == NULL) break;
        f = l->inicio;
        l->inicio = l->inicio->prox;
        free(f);
    }
    l->tam = 0;
}
int main(){
    lista *l = inicializar();
    inserirElemento(l, 2);
    inserirElemento(l, 3);
    inserirElemento(l, 4);
    inserirElemento(l, 5);
    liberar(l);
    return 0;
}
