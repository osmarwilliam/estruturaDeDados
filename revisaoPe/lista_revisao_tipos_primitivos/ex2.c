/*
Implemente um programa que, infinitamente, receba, como parâmetro de entrada, um número
n e retorne os n primeiros números primos existentes depois de n. Por exemplo, se n = 2, a
resposta será os primos 3 e 5. É necessário salientar que n não precisa ser primo. Seu programa
para quando n for menor ou igual a zero.
*/

#include <stdio.h>
#include <math.h>

void imprimir_Primos(int n);
int isPrimo(int num);

int main()
{
    int n;
    printf("Digite o número de n: ");
    if (scanf(" %d", &n) != 1)
    {
        return 1;
    }
    while (n > 0)
    {
        imprimir_Primos(n);
        printf("\nDigite o número de n: ");
        if (scanf(" %d", &n) != 1)
        {
            printf("Digite um número válido\n");
            return 2;
        }
    }
    return 0;
}

int isPrimo(int num)
{
    if (num == 1)
        return 0;
    if (num <= 3) // printa 1, 2, 3
        return 1;
    if (num % 2 == 0 || num % 3 == 0) // se o número for divisivel por 2/3 ele ja n eh primo
        return 0;

    int cont = 0;
    int raiz = sqrt(num);
    for (unsigned long long i = 1; i < raiz; i += 1)
    {
        if (num % i == 0)
        {
            cont++;
        }
    }
    if (cont == 1)
        return 1;
    return 0;
}
void imprimir_Primos(int n)
{

    int count = 0, i = n + 1;
    while (count < n)
    {

        if (isPrimo(i))
        {
            printf("%d ", i);

            count++;
        }
        i++;
    }
}
