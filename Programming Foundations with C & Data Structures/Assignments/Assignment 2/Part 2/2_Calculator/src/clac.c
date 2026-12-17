#include "clac.h"

int clac(int x, int y, char op)
{
    switch (op)
    {
    case '+':
        
        return x + y;
        break;

    case '-':
        
        return x - y;
        break;

    case '*':
        
        return x * y;
        break;

    case '/':
        
        return x / y;
        break;
    
    default:
        return 0;
        break;
    }
}
