#include "term.h"

int nth_term(int n)
{
    if (n <= 0)
        return 0;

    
    int term, num;

    num = -1;

    for (term = 0 ; term < n ; term++)
        num += 2;

    return num;

}