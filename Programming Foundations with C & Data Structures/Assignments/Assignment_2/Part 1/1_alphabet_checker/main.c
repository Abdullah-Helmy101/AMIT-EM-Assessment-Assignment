#include <stdio.h>

int main()
{
    int character;
    printf("Please enter the character: ");
    scanf(" %c", &character);

    if((character >= 65 && character <= 90) || (character >= 97 && character <= 122))
    {
        printf("It's an alphabet!");
    } 
    else
    {
        printf("It's not an alphabet!");
    }
}