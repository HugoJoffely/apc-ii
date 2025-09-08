// Hugo Joffely Cota e Rocha 2512130019

#include <stdio.h>

void multiplicacao_matrizes(int m, int n, int p, int A[m][n], int B[n][p], int C[m][p])
{
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < p; j++)
        {
            C[i][j] = 0;
            for (int k = 0; k < n; k++)
            {
                C[i][j] += A[i][k] * B[k][j];
            }
        }
    }
}

int main()
{
    int A[2][2] = {
        {1, 2},
        {3, 4}};

    int B[2][2] = {
        {5, 6},
        {7, 8}};

    int C[2][2];

    multiplicacao_matrizes(2, 2, 2, A, B, C);

    printf("Matriz resultado C = A x B:\n");
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            printf("%3d ", C[i][j]);
        }
        printf("\n");
    }

    return 0;
}