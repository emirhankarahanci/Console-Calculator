#include <math.h>
#include "calculator.h"

double add(double a, double b)
{
    return a + b;
}

double subtract(double a, double b)
{
    return a - b;
}

double multiply(double a, double b)
{
    return a * b;
}

double divide(double a, double b)
{
    return a / b;
}

double power(double base, double exponent)
{
    return pow(base, exponent);
}

double squareRoot(double number)
{
    return sqrt(number);
}

int modulus(int a, int b)
{
    return a % b;
}

int factorial(int number)
{
    int result = 1;

    for(int i = 1; i <= number; i++)
    {
        result *= i;
    }

    return result;
}
