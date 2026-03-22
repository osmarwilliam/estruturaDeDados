/*
Q1) Considerando as seguintes declarações de lista encadeada:
*/

/*
Escreva uma função em C que, dada uma lista l qualquer, inverta os elementos de l.O protótipo da função de inversão é o seguinte : void inverte(TLSE *l).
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
    lista = insere_lista(lista, 1);
    lista = insere_lista(lista, 2);
    // lista = insere_lista(lista, 3);
    // lista = insere_lista(lista, 4);
    imprimirLista(lista);
    lista = inverte(lista);
    printf("\n\n");
    imprimirLista(lista);

    libera_lista(lista);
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
    printf("\n");

    TLSE *a = l;
    TLSE *p = a->prox;
    TLSE *aux = p->prox;
    while (p)
    {
        p->prox = a;
        a = p;
        p = aux;
        if (aux)
        {
            aux = aux->prox;
        }
    }
    l->prox = NULL;
    l = a;
    return l;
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
