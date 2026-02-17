#include <stdio.h>
#include "HEADER.h"
int main() 
{
    int operation,a,b;
    float output;
    do
    {
    printf("\n****SIMPLE CALCULATOR ****\n");
        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("5. Exit\n");
        printf("Enter your choice for operation: ");
        scanf("%d", &operation);
        if (operation>=1&&operation<=4)
        {
             printf("Enter two numbers: ");
             scanf("%d %d", &a, &b);
        }
         switch (operation) 
         {
            case 1:
                output=add(a,b);
                printf("output = %f\n", output);
                break;
            case 2:
                output=subtract(a,b);
                printf("output = %f\n", output);
                break;
            case 3:
                output=multiply(a,b);
                printf("output = %f\n", output);
                break;
            case 4:
                output=divide(a,b);
                printf("output = %f\n", output);
                break;
            case 5:
                printf("Thank you for using the calculator!\n");
                break;
            default:
                printf("Invalid Try again.\n");
        }
    }
    while (operation!= 5);
        printf("Calculator closed");
        return 0 ;

 }
