/*Write user-defined functions for (a) calculating factorial, (b) checking prime number, and (c) swapping two numbers. */


#include <stdio.h>

// Function to calculate factorial
int factorial(int n)
{
    int fact = 1, i;

    for (i = 1; i <= n; i++)
    {
        fact = fact * i;
    }

    return fact;
}

int main()
{
    int num, result;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (num < 0 || num > 12)
    {
        printf("Enter a number between 0 and 12.");
    }
    else
    {
        result = factorial(num);
        printf("Factorial of %d = %d", num, result);
    }

    return 0;
}

