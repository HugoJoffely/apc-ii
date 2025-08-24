// Hugo Joffely Cota e Rocha - matrícula: 2512130019

// Exercicio 2:

#include <stdio.h>
int main(void)
{
    int numero;
    int *p = &numero;

    *p = 5;

    printf("O valor de numero e: %d\n", numero);

    return 0;
}