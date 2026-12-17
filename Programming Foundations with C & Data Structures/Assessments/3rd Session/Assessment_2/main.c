#include <stdio.h>

int main(void)
{
    int x;
    printf("Please enter the number: ");
    scanf("%d", &x);

    if (x % 55 == 0) 
    {
        printf("Number is divisible by 5 & 7");
    } else
    {
        printf("Number is not divisible by 5 & 7");
    }
    return 0;
}