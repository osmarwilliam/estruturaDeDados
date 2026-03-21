#include <stdio.h>

void calcularTamanhoPilha(int f1, int f2);
int main()
{
    int f1, f2, n;
    printf("Digite a quantidade de rodadas: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        scanf("%d %d", &f1, &f2);
        calcularTamanhoPilha(f1, f2);
    }

    return 0;
}

void calcularTamanhoPilha(int f1, int f2)
{
    // para pegar o menor número:
    int tamanho = 1;
    int tmp;
    if (f2 < f1)
    {
        tmp = f1;
        f1 = f2;
        f2 = tmp;
    }

    for (int i = 1; i <= f1; i++)
    {
        if ((f1 % i == 0) && (f2 % i == 0))
        {
            tamanho = i;
        }
    }
    printf("%d \n", tamanho);
}
