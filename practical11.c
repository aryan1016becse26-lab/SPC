/*Write a program using macros and preprocessor directives. Use #define to create constants and include stdio.h. Demonstrate the effect of comments in your code. */

#include <stdio.h>      
int main()
{
    // Display the value of PI
    printf("Value of PI = %.2f\n", PI);

    // Calculate the square of NUM
    printf("Number = %d\n", NUM);
    printf("Square = %d\n", NUM * NUM);

    /*
       This is a multi-line comment.
       Comments are ignored by the compiler.
    */

    printf("Program executed successfully!");

    return 0;
}
