#include "term.h"

int nth_term(int n)
{
    int current, temp, previous, i;
    current = 1;
    previous = 0;

    for(i = 2; i < n; i++)
    {
        temp = current;
        current += previous;
        previous = temp;
    }    

    return current;
    
}