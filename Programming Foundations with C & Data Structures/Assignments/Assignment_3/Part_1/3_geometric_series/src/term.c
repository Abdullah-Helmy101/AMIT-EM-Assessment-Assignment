#include "term.h"

int nth_term(int n)
{
    int num = 1;

    while(n > 1)
    {
        num *= 3;
        n--;
    }
    
    return num;
    
}