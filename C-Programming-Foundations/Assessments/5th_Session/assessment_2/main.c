#include <stdio.h>

int main()
{
    int store[10], i, sum;
    sum = 0;

    for (i = 0 ; i < 10 ; i++)
    {
        printf("Please enter number %d: ", i + 1);
        scanf("%d", &store[i]);
    }

    for (i = 0 ; i < 10 ; i++)
        sum += store[i];

    printf("Sum: %d\n", sum);
    printf("Avg: %f", ((float)sum)/10);
}