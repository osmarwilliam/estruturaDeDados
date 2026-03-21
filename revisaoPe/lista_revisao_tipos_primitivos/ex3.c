#include <stdio.h>

int main()
{
    int h1, m1, h2, m2;
    scanf("%d %d %d  %d", &h1, &m1, &h2, &m2);
    int horas1 = h1 * 60 + m1;
    int horas2 = h2 * 60 + m2;
    int qtdMinutosDia = 24 * 60;
    int resultado = horas2 > horas1 ? resultado = horas2 - horas1 : (qtdMinutosDia - horas1) + horas2;
    printf("%d \n", resultado);

    return 0;
}
