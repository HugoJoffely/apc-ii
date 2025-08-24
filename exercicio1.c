// Hugo Joffely Cota e Rocha - matrícula: 2512130019

//Exercicio 1:

#include <stdio.h>

int main(void) {
    int i = 5;
    int *p;
    p = &i;

    printf("&p: %p\n", &p);
    printf("p   (&i - endereço de i): %p\n", p);
    printf("*p  (i - valor de i): %d\n", *p);

    // atribuir diretamente um novo valor a *p: *p = 7; // i = 7;
    *p = 7;  // i = 7
    printf("*p  (i - valor de i) *p = 7: %d\n", *p);

    // utilizar a funcao scanf() : scanf("%d", p); // scanf("%d", p); // scanf("%d", $i);
    printf("digite um novo valor para i: ");
    scanf("%d", p);
    printf("*p  (i - valor de i): %d\n", *p);

    return 0;
}