#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

#include "calculator.h"
#include "history.h"

void setColor(int color)
{
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), color);
}

int main()
{
    int choice;
    double num1, num2, result;
    int int1, int2, intResult;

    do
    {
        system("cls");

        setColor(11);
        printf("=========================================================\n");
        printf("                 BASIC CALCULATOR v1.1\n");
        printf("=========================================================\n\n");

        setColor(10);
        printf(" [1] Addition\n");
        printf(" [2] Subtraction\n");
        printf(" [3] Multiplication\n");
        printf(" [4] Division\n");
        printf(" [5] Power\n");
        printf(" [6] Square Root\n");
        printf(" [7] Modulus\n");
        printf(" [8] Factorial\n");

        setColor(14);
        printf(" [9] Show History\n");
        printf("[10] Clear History\n");

        setColor(12);
        printf(" [0] Exit\n");

        setColor(11);
        printf("\n=========================================================\n");

        setColor(15);
        printf("Select an option: ");
        scanf("%d",&choice);

        switch(choice)
        {
        case 1:

            setColor(13);
            printf("\n=== ADDITION ===\n");

            setColor(15);
            printf("Enter two numbers: ");
            scanf("%lf %lf",&num1,&num2);

            result = add(num1,num2);

            setColor(14);
            printf("\nResult = %.2lf\n",result);

            saveHistory("Addition",result);

            break;

        case 2:

            setColor(13);
            printf("\n=== SUBTRACTION ===\n");

            setColor(15);
            printf("Enter two numbers: ");
            scanf("%lf %lf",&num1,&num2);

            result = subtract(num1,num2);

            setColor(14);
            printf("\nResult = %.2lf\n",result);

            saveHistory("Subtraction",result);

            break;

        case 3:

            setColor(13);
            printf("\n=== MULTIPLICATION ===\n");

            setColor(15);
            printf("Enter two numbers: ");
            scanf("%lf %lf",&num1,&num2);

            result = multiply(num1,num2);

            setColor(14);
            printf("\nResult = %.2lf\n",result);

            saveHistory("Multiplication",result);

            break;

        case 4:

            setColor(13);
            printf("\n=== DIVISION ===\n");

            setColor(15);
            printf("Enter two numbers: ");
            scanf("%lf %lf",&num1,&num2);

            if(num2==0)
            {
                setColor(12);
                printf("\nError! Division by zero is not allowed.\n");
            }
            else
            {
                result = divide(num1,num2);

                setColor(14);
                printf("\nResult = %.2lf\n",result);

                saveHistory("Division",result);
            }

            break;

                    case 5:

            setColor(13);
            printf("\n=== POWER ===\n");

            setColor(15);
            printf("Enter base: ");
            scanf("%lf",&num1);

            printf("Enter exponent: ");
            scanf("%lf",&num2);

            result = power(num1,num2);

            setColor(14);
            printf("\nResult = %.2lf\n",result);

            saveHistory("Power",result);

            break;

        case 6:

            setColor(13);
            printf("\n=== SQUARE ROOT ===\n");

            setColor(15);
            printf("Enter a number: ");
            scanf("%lf",&num1);

            if(num1 < 0)
            {
                setColor(12);
                printf("\nError! Negative numbers are not allowed.\n");
            }
            else
            {
                result = squareRoot(num1);

                setColor(14);
                printf("\nResult = %.2lf\n",result);

                saveHistory("Square Root",result);
            }

            break;

        case 7:

            setColor(13);
            printf("\n=== MODULUS ===\n");

            setColor(15);
            printf("Enter two integers: ");
            scanf("%d %d",&int1,&int2);

            if(int2 == 0)
            {
                setColor(12);
                printf("\nError! Division by zero is not allowed.\n");
            }
            else
            {
                intResult = modulus(int1,int2);

                setColor(14);
                printf("\nResult = %d\n",intResult);

                saveHistory("Modulus",(double)intResult);
            }

            break;

        case 8:

            setColor(13);
            printf("\n=== FACTORIAL ===\n");

            setColor(15);
            printf("Enter a non-negative integer: ");
            scanf("%d",&int1);

            if(int1 < 0)
            {
                setColor(12);
                printf("\nError! Negative numbers are not allowed.\n");
            }
            else
            {
                intResult = factorial(int1);

                setColor(14);
                printf("\nResult = %d\n",intResult);

                saveHistory("Factorial",(double)intResult);
            }

            break;

        case 9:

            setColor(11);
            showHistory();
            break;

        case 10:

            clearHistory();

            setColor(10);
            printf("\nHistory cleared successfully!\n");

            break;

        case 0:

            setColor(10);
            printf("\nThank you for using Basic Calculator!\n");
            printf("Goodbye!\n");

            break;

        default:

            setColor(12);
            printf("\nInvalid option! Please try again.\n");
        }

        setColor(15);

        if(choice != 0)
        {
            printf("\nPress Enter to continue...");
            getchar();
            getchar();
        }

    } while(choice != 0);

    return 0;
}
