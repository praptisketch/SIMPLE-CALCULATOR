#include <stdio.h>
#include "HEADER.h"
float add(int a, int b)
{
    return a+b;
}
float subtract(int a, int b)
{
    return a-b;
}
float multiply(int a, int b)
{
    return a*b;
}
float divide(int a, int b)

    {
        if (b == 0) {
        printf("Error: Division by zero\n");
        return 0;
    }
    return(float) a/b;
}