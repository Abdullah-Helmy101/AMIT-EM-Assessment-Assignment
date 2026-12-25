#include <stdio.h>

int main()
{
    int multiple, num;

    printf("Enter the multiple: ");
    scanf("%d", &multiple);

    printf("Enter the number: ");
    scanf("%d", &num);

    if(num % multiple == 0)
        printf("%d is multiple of %d", multiple, num); 
    
    else
        printf("%d is multiple of %d", multiple, num);

}