/*
Implemente um programa que, infinitamente, receba, como parâmetro de entrada, um número
n e retorne os n primeiros números primos existentes. Seu programa para quando n for menor ou
igual a zero.
*/

#include <stdio.h>
#include <math.h>
#include <ctype.h>

int primos(int num);
void imprimir_primos(int n);

int main()
{
    int n;
    printf("Digite o valor de n: ");
    if (scanf(" %d", &n) != 1)
    {
        printf("Vc não digitou um número\n");
        return 2;
    }
    while (n > 0)
    {
        imprimir_primos(n);
        printf("Digite o próximo valor de N: ");
        if (scanf(" %d", &n) != 1)
        {
            printf("Vc não digitou um número\n");
            return 1;
        }
    }

    return 0;
}

void imprimir_primos(int n)
{
    int count = 0, i = 1;
    printf("os números primos até o %d são: ", n);
    while (count < n)
    {
        if (primos(i))
        {
            count++;
            printf("%d ", i);
        }
        i++;
    }
    printf("\n");
}

// Crivo de Eratóstenes seria uma solução mais rápida
int primos(int num)
{
    if (num == 1)
        return 0;
    if (num <= 3) // printa 2, 3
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
