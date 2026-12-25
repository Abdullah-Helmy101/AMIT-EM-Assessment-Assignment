#include <stdio.h>

int main(void)
{
    int i, input, sum = 0;

    for (i = 1; i <= 10 ; i++)
    {
        printf("Input number %d: ", i);
        scanf("%d", &input);
        sum += input;
    }

    printf("Sum: %d\n", sum);
    printf("Avg: %0.2f\n", (float)sum/10.0);
}