#include <stdio.h>

int main()
{
    int character;
    printf("Please enter the character: ");
    scanf(" %c", &character);

    if(character >= 97 && character <= 122)
    {
        printf("UPPER Letter: %c", character - 32);
    } 
    else
    {
        printf("Please enter a LOWER letter next time!");
    }
}