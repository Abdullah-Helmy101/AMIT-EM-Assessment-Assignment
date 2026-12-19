#include <stdio.h>

int main()
{
    int store[10], i;

    for (i = 0 ; i < 10 ; i++)
    {
        printf("Please enter number %d: ", i + 1);
        scanf("%d", &store[i]);
    }

    printf("Number in reversed order: ");

    for (i = 9 ; i >= 0 ; i--)
        printf("%d ", store[i]);
}