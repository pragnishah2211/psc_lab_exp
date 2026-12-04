
/*
Name: Pragni Shah
Batch: F1
Roll No: IT-083
*/

#include <stdio.h>

int main()
{
    float a, b;
    char op;

    printf("Enter operator (+,-,*,/): ");
    scanf("%c", &op);

    printf("Enter two numbers: ");
    scanf("%f%f", &a, &b);

    switch(op)
    {
        case '+':
            printf("Result = %.2f\n", a+b);
            break;

        case '-':
            printf("Result = %.2f\n", a-b);
            break;

        case '*':
            printf("Result = %.2f\n", a*b);
            break;

        case '/':
            if(b != 0)
                printf("Result = %.2f\n", a/b);
            else
                printf("Division by zero not possible\n");
            break;

        default:
            printf("Invalid operator\n");
    }

    return 0;
}
