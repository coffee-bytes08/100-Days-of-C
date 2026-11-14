// Q67: Program to insert an element in an array at a given position.

#include <stdio.h>

int main()
{
    int a[101], n, value, pos, i;

    printf("Enter array size: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter element to insert: ");
    scanf("%d", &value);

    printf("Enter position: ");
    scanf("%d", &pos);

    if (pos < 1 || pos > n + 1)
    {
        printf("Invalid position");
        return 0;
    }

    for (i = n; i >= pos; i--)
        a[i] = a[i - 1];

    a[pos - 1] = value;
    n++;

    printf("Updated array:\n");
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);

    return 0;
}