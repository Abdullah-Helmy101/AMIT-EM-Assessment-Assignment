#include <stdio.h>
#include "count_holes.h"

int main() 
{
    int number;
    printf("Please enter the number: ");
    scanf("%d", &number);

    printf("Number of Holes: %d", count_holes(number));
}