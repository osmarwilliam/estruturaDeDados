
#include <stdio.h>
#include <stdlib.h>

void permutacao(int a, int b);
int tamanho(int n);

int main()
{
    int a, b;
    printf("Digite o valor de a: ");
    scanf(" %d", &a);

    printf("Digite o valor de b: ");
    scanf(" %d", &b);

    permutacao(a, b);
    return 0;
}

int tamanho(int n)
{
    int tam = 0;
    while (n > 0)
    {
        n /= 10;
        tam += 1;
    }
    return tam;
}

void permutacao(int a, int b)
{
    int tam = tamanho(b);
    int tamA = tamanho(a);
    if (tam != tamA)
    {
        printf("não é permutação\n");
        return;
    }
    int *vet = (int *)malloc(sizeof(int) * tam);

    // popular um veto com os elementos de b
    long int tmp = b;
    for (int i = 0; i < tam; i++)
    {
        vet[i] = tmp % 10;
        tmp = tmp / 10;
    }

    printf(" \n \n");

    while (a > 0)
    {
        tmp = a % 10;
        for (int i = 0; i < tam; i++)
        {
            if (vet[i] == tmp)
            {
                vet[i] = 0;
                break;
            }
        }
        a /= 10;
    }

    for (int i = 0; i < tam; i++)
    {
        if (vet[i] != 0)
        {
            printf("não é permutação\n");
            return;
        }
    }
    printf("é permutação\n");
    free(vet);
}
