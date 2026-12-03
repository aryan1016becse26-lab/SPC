/*Declare variables of different types (int, float, char) and constants. Assign values and print them. Experiment with naming conventions and scope. */

#include <stdio.h>

// Global variable
int globalNumber = 100;

int main()
{
    // Local variables
    int age = 18;
    float marks = 85.5;
    char grade = 'A';

    // Constant declaration
    const float PI = 3.14;

    // Displaying variable values
    printf("----- VARIABLE DETAILS -----\n");

    printf("Age = %d\n", age);
    printf("Marks = %.2f\n", marks);
    printf("Grade = %c\n", grade);
    printf("PI = %.2f\n", PI);

    // Accessing global variable
    printf("Global Number = %d\n", globalNumber);

    return 0;
}
