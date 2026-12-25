#include <stdio.h>

int main(void)
{
    int input, result, temp;

    result = 0;

    printf("Please enter the number: ");
    scanf("%d", &input);

    while (input)
    {
        result *= 10;
        result += input % 10;
        input /= 10;
    }

    printf("Reversed: %d", result);
}