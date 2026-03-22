#include <stdio.h>
#include <stdlib.h>

void crivo_erastosthenes(int n);

int main()
{

    int n;

    printf("Digite n: ");
    if (scanf("%d", &n) != 1)
    {
        printf("Digite um número válido!\n");
        return 2;
    }

    crivo_erastosthenes(n);

    return 0;
}

void crivo_erastosthenes(int n)
{
    int *vetor = (int *)malloc(sizeof(int) * (n + 1));
    if (vetor == NULL)
    {
        printf("erro ao alocar\n");
        return;
    }

    for (int i = 0; i <= n; i++)
    {
        vetor[i] = i;
    }
    vetor[0] = 0;
    vetor[1] = 0;

    for (int i = 2; i <= n; i++)
    {

        if (vetor[i] != 0)
        {
            for (unsigned long long j = (unsigned long long)i * i; j <= n; j += i)
            {
                vetor[j] = 0;
            }
        }
    }
    printf("\n");
    for (int i = 0; i <= n; i++)
    {
        if (vetor[i] != 0)
        {
            printf(" %d ", vetor[i]);
        }
    }

    free(vetor);
}
