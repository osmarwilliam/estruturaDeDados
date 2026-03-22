#include <stdio.h>
#include <stdlib.h>

void calcular_integral(int g);

int main()
{

    int g = 1;
    while (g >= 0)
    {
        printf("\nDigite o polinomio de maior grau: ");
        if (scanf(" %d", &g) != 1)
        {
            printf("Digite um valor válido");
            return 2;
        }
        calcular_integral(g);
    }

    return 0;
}

void calcular_integral(int g)
{
    int *coeficientes = (int *)malloc(sizeof(int) * (g + 1));

    printf("Digite o valor dos coeficientes seguinto a ordem do maior para o menor\n");

    for (int i = 0; i <= g; i++)
    {
        printf("Digite o valor do %dº coeficiente de grau %d: ", i + 1, g - i);
        scanf("%d", &coeficientes[i]);
    }

    float *vetIntegral = (float *)malloc(sizeof(float) * g);
    int *vetDerivada = (int *)malloc(sizeof(int) * g);
    float tmp = g * 1.0;
    for (int i = 0; i <= g; i++)
    {
        vetDerivada[i] = coeficientes[i] * tmp;
        vetIntegral[i] = 1.0 * coeficientes[i] / (tmp + 1);
        printf("\n %f", tmp);
        tmp -= 1;
    }

    printf("\nintegral: ");
    for (int i = 0; i <= g; i++)
    {
        printf(" %.2f ", vetIntegral[i]);
    }

    printf("\nDerivada: ");
    for (int i = 0; i <= g; i++)
    {
        printf(" %d ", vetDerivada[i]);
    }

    free(vetDerivada);
    free(coeficientes);
    free(vetIntegral);
}
