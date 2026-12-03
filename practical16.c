/*Write a program using ternary operator to find the maximum of three numbers. Perform type casting between int, float, and char types. */

#include <stdio.h>

int main()
{
    int a, b, c, max;

    // Taking input from the user
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    // Finding maximum using ternary operator
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    printf("\nMaximum number = %d\n", max);

    // Type casting
    int num = 10;
    float value;
    char ch = 'A';

    // Converting int into float
    value = (float)num;

    printf("\n----- TYPE CASTING -----\n");
    printf("Integer value = %d\n", num);
    printf("Integer to Float = %.2f\n", value);

    // Converting float into int
    float decimal = 25.75;
    int result = (int)decimal;

    printf("Float value = %.2f\n", decimal);
    printf("Float to Integer = %d\n", result);

    // Converting char into int
    printf("Character = %c\n", ch);
    printf("Character to Integer = %d\n", (int)ch);

    // Converting int into char
    int ascii = 66;
    printf("Integer to Character = %c\n", (char)ascii);

    return 0;
}
