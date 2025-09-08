// Hugo Joffely Cota e Rocha 2512130019

#include <stdio.h>

void transposta(int m, int n, int A[m][n], int T[n][m])
{
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            T[j][i] = A[i][j];
        }
    }
}

int main()
{
    int A[2][3] = {
        {5, 7, -3},
        {0, -1, 4}};
    int T[3][2];

    transposta(2, 3, A, T);

    printf("Matriz transposta:\n");
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            printf("%3d ", T[i][j]);
        }
        printf("\n");
    }

    return 0;
}