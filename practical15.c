/*Implement a program to perform arithmetic, relational, logical, assignment, increment/decrement, and bitwise operations. Display results clearly. */

#include <stdio.h>

int main()
{
    int a = 10, b = 5;
    int x = 10, y = 3;

    // Arithmetic Operators
    printf("----- ARITHMETIC OPERATORS -----\n");
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Modulus = %d\n", a % b);

    // Relational Operators
    printf("\n----- RELATIONAL OPERATORS -----\n");
    printf("a == b : %d\n", a == b);
    printf("a != b : %d\n", a != b);
    printf("a > b  : %d\n", a > b);
    printf("a < b  : %d\n", a < b);
    printf("a >= b : %d\n", a >= b);
    printf("a <= b : %d\n", a <= b);

    // Logical Operators
    printf("\n----- LOGICAL OPERATORS -----\n");
    printf("(a > b) && (a > 0) = %d\n", (a > b) && (a > 0));
    printf("(a < b) || (a > 0) = %d\n", (a < b) || (a > 0));
    printf("!(a > b) = %d\n", !(a > b));

    // Assignment Operators
    printf("\n----- ASSIGNMENT OPERATORS -----\n");
    int c = 10;
    printf("Initial c = %d\n", c);

    c += 5;
    printf("c += 5 : %d\n", c);

    c -= 3;
    printf("c -= 3 : %d\n", c);

    c *= 2;
    printf("c *= 2 : %d\n", c);

    c /= 4;
    printf("c /= 4 : %d\n", c);

    c %= 3;
    printf("c %%= 3 : %d\n", c);

    // Increment and Decrement Operators
    printf("\n----- INCREMENT / DECREMENT -----\n");
    int n = 5;

    printf("Initial n = %d\n", n);
    printf("Pre-increment = %d\n", ++n);
    printf("Post-increment = %d\n", n++);
    printf("After increment = %d\n", n);
    printf("Pre-decrement = %d\n", --n);
    printf("Post-decrement = %d\n", n--);
    printf("After decrement = %d\n", n);

    // Bitwise Operators
    printf("\n----- BITWISE OPERATORS -----\n");
    printf("x & y = %d\n", x & y);
    printf("x | y = %d\n", x | y);
    printf("x ^ y = %d\n", x ^ y);
    printf("~x = %d\n", ~x);
    printf("x << 1 = %d\n", x << 1);
    printf("x >> 1 = %d\n", x >> 1);

    return 0;
}
