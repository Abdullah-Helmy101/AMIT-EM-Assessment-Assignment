#include "linear_search.h"

int linear_search(int *arr, int num, int size)
{
    int i;
    
    for (i = 0 ; i < size ; i++)
    {
        if (arr[i] == num)
            return i;
    }

    return -1;
}