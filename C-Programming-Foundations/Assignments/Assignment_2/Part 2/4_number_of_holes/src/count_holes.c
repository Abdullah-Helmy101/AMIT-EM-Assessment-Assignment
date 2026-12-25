#include "count_holes.h"

int count_holes(int num)
{
    int temp, holes;
    holes = 0;

    while (num)
    {
        temp = num % 10;
        num = num / 10;

        switch(temp)
        {
            /*One Hole*/
            case 0:
                holes++;
                break;
            
            case 4:
                holes++; 
                break;
            
            case 6:
                holes++;
                break;

            case 9:
                holes++;
                break;
            
            /*Two Points*/
            case 8:
                holes += 2;
                break;

            /*Zero Points*/
            default:
                break;

        }
    }
    
    return holes;
}