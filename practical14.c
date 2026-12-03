/*Write a program to demonstrate different data types and type modifiers. Print sizes using sizeof() and perform sample arithmetic operations. */

#include <stdio.h>

int main()
{
    // Different data types
    int a = 10;
    float b = 5.5;
    double c = 15.75;
    char d = 'A';

    // Type modifiers
    short int x = 20;
    long int y = 50000;
    unsigned int z = 100;

    // Display variable values
    printf("----- DATA TYPES -----\n");

    printf("Integer = %d\n", a);
    printf("Float = %.2f\n", b);
    printf("Double = %.2lf\n", c);
    printf("Character = %c\n", d);

    printf("\n----- TYPE MODIFIERS -----\n");

    printf("Short Integer = %hd\n", x);
    printf("Long Integer = %ld\n", y);
    printf("Unsigned Integer = %u\n", z);

    // Display sizes using sizeof()
    printf("\n----- SIZE OF DATA TYPES -----\n");

    printf("Size of int = %zu bytes\n", sizeof(a));
    printf("Size of float = %zu bytes\n", sizeof(b));
    printf("Size of double = %zu bytes\n", sizeof(c));
    printf("Size of char = %zu byte\n", sizeof(d));
    printf("Size of short int = %zu bytes\n", sizeof(x));
    printf("Size of long int = %zu bytes\n", sizeof(y));
    printf("Size of unsigned int = %zu bytes\n", sizeof(z));

    // Arithmetic operations
    printf("\n----- ARITHMETIC OPERATIONS -----\n");

    printf("Addition = %d\n", a + 5);
    printf("Subtraction = %d\n", a - 5);
    printf("Multiplication = %d\n", a * 5);
    printf("Division = %d\n", a / 5);
    printf("Modulus = %d\n", a % 3);

    return 0;
}
