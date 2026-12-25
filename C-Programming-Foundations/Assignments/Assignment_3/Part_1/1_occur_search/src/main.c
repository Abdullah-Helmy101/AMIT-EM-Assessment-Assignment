#include <stdio.h>
#include "linear_search.h"

int main(void)
{
    int arr[] = {1, 6, 2, 3, 5, 4}, input, output, size;
    
    size = sizeof(arr)/sizeof(arr[0]);

    printf("Please enter the number: ");
    scanf("%d", &input);

    output = linear_search(arr, input, size);

    if (output != -1)
        printf("Index: %d", output);

    else
        printf("Doesn't exist returned -1");
    
}