/*By Abdullah Ashraf*/

#include <stdio.h>

int main(void)
{
    /*Variables*/
    float fahrenheit, celsius;

    /*Input of the Celsius*/
    printf("Please enter the celsius: ");
    scanf("%f", &celsius);

    /*Equation of Celsius to Fahrenheit*/
    fahrenheit = celsius * (9/5) + 32;

    /*The Output*/
    printf("%f Celsius to Fahrenheit is %f", celsius, fahrenheit);

    return 0;
}