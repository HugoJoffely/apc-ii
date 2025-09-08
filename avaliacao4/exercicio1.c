//Hugo Joffely Cota e Rocha 2512130019

#include <stdio.h>

void modulo(double *x)
{
    if (*x < 0)
    {
        *x = -(*x);
    }
}

int main()
{
    double num = -8.5;
    printf("Antes: %.2f\n", num);

    modulo(&num);

    printf("Depois: %.2f\n", num);

    return 0;
}