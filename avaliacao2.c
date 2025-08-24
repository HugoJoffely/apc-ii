// Hugo Joffely Cota e Rocha
// Matricula 2512130019

// ALGORITMO 1
#include <stdio.h>
int main(void)
{
    char string[] = "Hello world";
    char *p1 = string;
    char *p2 = string;

    while (*p2 != '\0'){
        p2++; }
    printf("Comprimento da string: %ld\n", p2 - p1);
    return 0;
}

// ALGORITMO 4
#include <stdio.h>
int main(void)
{
    char hello[20] = "Hello";
    char world[] = "World";
    char *p1 = hello;
    char *p2 = world;

    while (*p1 != '\0')
    {
        p1++;
    }
    
    while (*p2 != '\0')
    {
        *p1 = *p2;
        p1++;
        p2++;
    }
    *p1 = '\0';

    printf("String concatenada: %s\n", hello);
    return 0;
}