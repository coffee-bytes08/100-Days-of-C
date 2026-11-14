// Q66: Program to insert an element in a sorted array at the appropriate position.

#include <stdio.h>

int main()
{
    int a[101], n, value, i;

    printf("Enter array size: ");
    scanf("%d", &n);

    printf("Enter sorted array elements:\n");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter element to insert: ");
    scanf("%d", &value);

    i = n - 1;

    while (i >= 0 && a[i] > value)
    {
        a[i + 1] = a[i];
        i--;
    }

    a[i + 1] = value;
    n++;

    printf("Updated array:\n");
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);

    return 0;
}