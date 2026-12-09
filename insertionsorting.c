#include <stdio.h>

int main()
{

    int ar[100], i, j, n;

    printf("enter a number of elements: ");
    scanf("%d", &n);

    printf("enter a elemnts: ");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &ar[i]);
    }

    

    printf("Hello, World!\n");
    return 0;
}