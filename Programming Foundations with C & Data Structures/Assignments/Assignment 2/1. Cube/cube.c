#include <stdio.h>

int cube(int x)
{
    /*Return the cube of the x*/
    return x * x * x;
}


int main()
{
    int number, output;

    printf("Please enter the number: ");

    scanf("%d", &number);

    output = cube(number);

    printf("Cube of the number %d is %d", number, output);
}