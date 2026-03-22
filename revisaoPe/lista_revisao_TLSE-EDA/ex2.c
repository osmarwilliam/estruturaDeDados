/*
Q2) Refaça a Q1, escrevendo uma função em C que, dada uma lista l qualquer, inverta os
elementos de l em uma outra lista de saída. Portanto, a lista de entrada não pode ser
alterada. O protótipo da função de inversão é o seguinte: TLSE* inverte (TLSE* l).
*/

#include <stdio.h>
#include <stdlib.h>

typedef struct lista
{
    int info;
    struct lista *prox;
} TLSE;

TLSE *inicializa_lista();
TLSE *insere_lista(TLSE *l, int info);
void imprimirLista(TLSE *l);
void libera_lista(TLSE *l);
TLSE *inverte(TLSE *l);

int main()
{
    TLSE *lista = inicializa_lista();
    TLSE *lista1 = inicializa_lista();
    lista = insere_lista(lista, 1);
    lista = insere_lista(lista, 2);
    lista = insere_lista(lista, 3);
    lista = insere_lista(lista, 4);
    imprimirLista(lista);
    lista1 = inverte(lista);
    printf("\n\n");
    imprimirLista(lista1);

    libera_lista(lista);
    libera_lista(lista1);

    return 0;
}

void imprimirLista(TLSE *l)
{
    if (l->prox != NULL)
    {
        imprimirLista(l->prox);
        printf("%d ", l->info);
    }
    else
    {
        printf("%d ", l->info);
    }
}

TLSE *inverte(TLSE *l)
{
    TLSE *l2 = inicializa_lista();
    TLSE *aux = l;

    while (aux)
    {
        l2 = insere_lista(l2, aux->info);
        aux = aux->prox;
    }
    return l2;
}

void libera_lista(TLSE *l)
{
    if (l != NULL)
    {
        libera_lista(l->prox);
        free(l);
    }
}

TLSE *inicializa_lista()
{
    return NULL;
}

TLSE *insere_lista(TLSE *l, int info)
{
    TLSE *p = (TLSE *)malloc(sizeof(TLSE));
    if (p == NULL)
    {
        printf("Erro ao alocar\n");
        return NULL;
    }

    p->info = info;
    p->prox = l;

    return p;
}
