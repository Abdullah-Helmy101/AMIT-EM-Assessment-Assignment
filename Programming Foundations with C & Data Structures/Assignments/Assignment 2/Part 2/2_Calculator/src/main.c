#include <stdio.h>
#include "clac.h"


int main()
{
    int num1, num2, output;
    char operator;

    printf("Please enter the 1st number: ");
    scanf("%d", &num1);

    printf("Please enter the 2nd number: ");
    scanf("%d", &num2);

    printf("Please enter the operator: ");
    scanf(" %c", &operator);

    output = clac(num1, num2, operator);

    printf("%d %c %d = %d", num1, operator, num2, output);
}