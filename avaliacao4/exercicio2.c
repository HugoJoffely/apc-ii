//Hugo Joffely Cota e Rocha 2512130019

#include <stdio.h>

void min_max(int n, int vet[n], int *min_idx, int *max_idx)
{
    *min_idx = 0;
    *max_idx = 0;

    for (int i = 1; i < n; i++)
    {
        if (vet[i] < vet[*min_idx])
        {
            *min_idx = i;
        }
        if (vet[i] > vet[*max_idx])
        {
            *max_idx = i;
        }
    }
}

int main()
{
    int vet[] = {5, -3, 9, 2, 0, 7};
    int n = sizeof(vet) / sizeof(vet[0]);
    int min, max;

    min_max(n, vet, &min, &max);

    printf("Indice do menor valor: %d (valor = %d)\n", min, vet[min]);
    printf("Indice do maior valor: %d (valor = %d)\n", max, vet[max]);

    return 0;
}