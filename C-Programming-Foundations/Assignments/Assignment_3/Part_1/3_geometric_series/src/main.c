#include <stdio.h>
#include "term.h"

int main()
{
    int term;

    printf("Please enter the nth term: ");
    scanf("%d", &term);

    printf("The term %d is %d", term, nth_term(term));
}