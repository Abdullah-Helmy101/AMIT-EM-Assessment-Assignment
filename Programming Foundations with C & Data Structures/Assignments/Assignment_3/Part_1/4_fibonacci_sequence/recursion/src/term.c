#include "term.h"

int nth_term(int n, int current, int previous)
{
    int temp;
    
    temp = current;
    current += previous;
    previous = temp;  

    n--;

    if (n <= 0)
        return current;

    return nth_term(n, current, previous);
    
}