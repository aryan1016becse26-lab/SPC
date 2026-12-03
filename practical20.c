/*Create a program to check a number is Armstrong or not using for loop. */


#include <stdio.h>
#include <math.h>

int main()
{
    int num, originalNum, remainder, digits = 0;
    int sum = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    originalNum = num;

    // Count the number of digits
    for (int temp = num; temp > 0; temp = temp / 10)
    {
        digits++;
    }

    // Calculate the sum of powers of digits
    for (int temp = num; temp > 0; temp = temp / 10)
    {
        remainder = temp % 10;
        sum = sum + (int)pow(remainder, digits);
    }

    if (sum == originalNum)
    {
        printf("%d is an Armstrong number.", originalNum);
    }
    else
    {
        printf("%d is not an Armstrong number.", originalNum);
    }

    return 0;
}

