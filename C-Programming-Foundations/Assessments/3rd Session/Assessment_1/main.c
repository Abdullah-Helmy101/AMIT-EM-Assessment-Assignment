#include <stdio.h>

int main(void)
{

    int number, bit, result, temp;
    temp = 0b00000001;

    printf("Number: ");
    scanf("%d", &number);

    printf("Set bit: ");
    scanf("%d", &bit);

    /*Calculation*/
    result = number | (temp << bit);
    
    printf("After set bit: %d", result);


}