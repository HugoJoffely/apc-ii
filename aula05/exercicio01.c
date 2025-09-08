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
        printf("Cadastro da pessoa %d: ", i+1);
        printf("Digite o nome: ");
        scanf("%99[^\n]%*c", pessoas[i].nome);
        printf("Digite a idade: ");
        scanf("%d%*c", &pessoas[i].idade);
    }
    printf("Exibindo pessoas: \n");
    for (int i = 0; i < 3; i++)
    {
        printf("pessoas[%d]: nome: %s, idade: %d\n", i, pessoas[i].nome, pessoas[i].idade);
    }
    return 0;
}