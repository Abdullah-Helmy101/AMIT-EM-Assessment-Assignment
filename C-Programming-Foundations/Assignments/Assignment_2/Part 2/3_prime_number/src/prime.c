#include <stdio.h>
#include "prime.h"

int check_prime(int x)
{
    int i;

    if (x == 1) 
        return 0;

    for (i = 2 ; i < x -1 ; i++)
        if (x % i == 0) 
            return 0;

    return 1;
}