// Q68: Program to delete an element from an array.

#include <stdio.h>

int main()
{
    int a[100], n, pos, i;

    printf("Enter array size: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter position to delete: ");
    scanf("%d", &pos);

    if (pos < 1 || pos > n)
    {
        printf("Invalid position");
        return 0;
    }

    for (i = pos - 1; i < n - 1; i++)
        a[i] = a[i + 1];

    n--;

    printf("Updated array:\n");
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);

    return 0;
}