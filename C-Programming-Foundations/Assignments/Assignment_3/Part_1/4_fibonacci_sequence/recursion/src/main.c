#include <stdio.h>
#include "term.h"

int main()
{
    int term;

    printf("Please enter the nth term: ");
    scanf("%d", &term);

    /*Assuming the sequence intial index is 0*/
    printf("The term %d is %d", term, nth_term(term - 2, 1, 0));
}