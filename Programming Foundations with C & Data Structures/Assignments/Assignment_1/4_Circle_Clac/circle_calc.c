/*By Abdullah Ashraf*/

#include <stdio.h>

int main(void)
{
    /*Variables*/
    float radius, area, circumference, pi;
    pi = 3.14159;

    /*Input of the Radius*/
    printf("Please enter the radius of the circle: ");
    scanf("%f", &radius);

    /*Calculate Area*/
    area = pi * radius * radius;

    /*Calculate Circumference*/
    circumference = 2 * pi * radius;

    /*Output*/
    printf("Area: %f", area);
    printf("\nCircumference: %f", circumference);

    return 0;
}