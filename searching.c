#include <stdio.h>

int main()
{
    int a[10], i, n;

    printf("enter a amount of element in a array : \n");
    scanf("%d", &n);

    printf("enter the elements of an array : \n");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("enter the element jisko search karna hai : \n");
    scanf("%d", &i);

    for (i = 0; i < n; i++)
    {
        if (a[i] == i)
        {
            printf("element found at index %d\n", i);
            break;
        }
    }

    return 0;
}