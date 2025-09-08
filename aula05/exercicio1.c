//Hugo Joffely Cota e Rocha 2512130019

#include <stdio.h>

struct pessoa
{
    char nome[100];
    int idade;
};

int main()
{

    struct pessoa pessoas[3];

    for (int i = 0; i < 3; i++)
    {
        printf("Digite nome: ");
        scanf(" %[^\n]", pessoas[i].nome);
        printf("Digite a idade: ");
        scanf("%d", &pessoas[i].idade);
    }
    for (int i = 0; i < 3; i++)
    {
        printf("nome: %s, idade: %d\n", pessoas[i].nome, pessoas[i].idade);
    }
    return 0;
}