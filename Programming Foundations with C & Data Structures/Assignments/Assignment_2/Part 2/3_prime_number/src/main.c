#include <stdio.h>
#include "prime.h"

int main()
{
    int num1, num2, i;

    printf("Please enter the 1st number: ");
    scanf("%d", &num1);
    
    printf("Please enter the 2nd number: ");
    scanf("%d", &num2);

    printf("Prime Numbers: ");
    for(i = num1 + 1 ; i < num2 ; i++)
    {
        if(check_prime(i)) printf("%d ", i);
    }

}