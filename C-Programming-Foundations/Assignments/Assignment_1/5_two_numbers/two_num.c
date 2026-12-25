/*By Abdullah Ashraf*/

#include <stdio.h>

int main(void)
{
    /*Variables*/
    int num1, num2, sum, sub, and, or, xor;

    /*Input 1*/
    printf("Please enter the frist number: ");
    scanf("%d", &num1);

    /*Input 2*/
    printf("Please enter the second number: ");
    scanf("%d", &num2);

    /*Calculation*/
    sum = num1 + num2;
    sub = num1 - num2;
    and = num1 & num2;
    or  = num1 | num2;
    xor = num1 ^ num2;

    /*Output*/
    printf("Summation:   %d\n", sum);
    printf("Subtraction: %d\n", sub);
    printf("Anding:      %d\n", and);
    printf("Oring:       %d\n", or);
    printf("Xoring:      %d", xor);

    return 0;
}