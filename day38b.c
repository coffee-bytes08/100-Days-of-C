// Q76: Program to check if a matrix is symmetric.

#include <stdio.h>

int main()
{
    int a[10][10], r, c, i, j;
    int symmetric = 1;

    printf("Enter number of rows and columns: ");
    scanf("%d %d", &r, &c);

    if (r != c)
    {
        printf("Matrix is not symmetric");
        return 0;
    }

    printf("Enter matrix elements:\n");
    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
            scanf("%d", &a[i][j]);
    }

    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {
            if (a[i][j] != a[j][i])
                symmetric = 0;
        }
    }

    if (symmetric)
        printf("Matrix is symmetric");
    else
        printf("Matrix is not symmetric");

    return 0;
}