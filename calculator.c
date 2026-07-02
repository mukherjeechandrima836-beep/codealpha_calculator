#include <stdio.h>

int main()
{
    float num1, num2, result;
    int choice;
    int a, b;

    printf("CALCULATOR\n");

    printf("Enter first number: ");
    scanf("%f", &num1);

    printf("Enter second number: ");
    scanf("%f", &num2);

    printf("\nChoose an Operation:\n");
    printf("1. Addition (+)\n");
    printf("2. Subtraction (-)\n");
    printf("3. Multiplication (*)\n");
    printf("4. Division (/)\n");
    printf("5. Modulus (%%)\n");

    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:
            result = num1 + num2;
            printf("\nResult = %.2f\n", result);
            break;

        case 2:
            result = num1 - num2;
            printf("\nResult = %.2f\n", result);
            break;

        case 3:
            result = num1 * num2;
            printf("\nResult = %.2f\n", result);
            break;

        case 4:
            result = num1 / num2;
            printf("\nResult = %.2f\n", result);
            break;

        case 5:
            printf("\nModulus works only with integers.\n");

            printf("Enter first integer: ");
            scanf("%d", &a);

            printf("Enter second integer: ");
            scanf("%d", &b);

            printf("Result = %d\n", a % b);
            break;

        default:
            printf("\nInvalid Choice!\n");
    }

    return 0;
}