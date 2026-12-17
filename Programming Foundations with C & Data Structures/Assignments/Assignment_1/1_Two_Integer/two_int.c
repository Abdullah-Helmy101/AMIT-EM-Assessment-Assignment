#include <stdio.h>

int main(void)
{
    /*Variables*/
    int num1, num2, result;

    /*Input 1*/
    printf("Please enter the frist number: ");
    scanf("%d", &num1);

    /*Input 2*/
    printf("Please enter the second number: ");
    scanf("%d", &num2);

    /*The result*/
    result = ((num1 + num2) * 3) - 10;
    printf("Result: %d", result);

    return 0;
}
