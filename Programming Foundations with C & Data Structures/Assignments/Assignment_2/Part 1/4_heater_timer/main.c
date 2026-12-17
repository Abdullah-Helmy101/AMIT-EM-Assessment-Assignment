#include <stdio.h>

int main()
{
    int heat;
    printf("Please enter the heat: ");
    scanf("%d", &heat);

    switch (heat /10)
    {
    case 0:
    case 1:
    case 2:
        printf("Heating Time: 7 min");
        break;
    case 3:
    case 4:
    case 5:
        printf("Heating Time: 5 min");
        break;
    case 6:
    case 7:
    case 8:
        printf("Heating Time: 3 min");
        break;
    case 9:
        printf("Heating Time: 1 min");
        break;
    default:
        printf("Invalid Input");
        break;
    }
    
}