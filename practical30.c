/*Experiment with auto, static, register, and extern variables.*/


#include <stdio.h>

// Global variable for extern demonstration
int globalVar = 100;

void demonstrateAuto()
{
    auto int a = 10;
    printf("Auto variable = %d\n", a);
}

void demonstrateStatic()
{
    static int s = 0;
    s++;
    printf("Static variable = %d\n", s);
}

void demonstrateRegister()
{
    register int r = 20;
    printf("Register variable = %d\n", r);
}

void demonstrateExtern()
{
    extern int globalVar;
    printf("Extern variable = %d\n", globalVar);
}

int main()
{
    printf("Demonstration of Storage Classes\n\n");

    // Auto variable
    demonstrateAuto();

    // Static variable
    printf("\nStatic variable demonstration:\n");
    demonstrateStatic();
    demonstrateStatic();
    demonstrateStatic();

    // Register variable
    printf("\nRegister variable demonstration:\n");
    demonstrateRegister();

    // Extern variable
    printf("\nExtern variable demonstration:\n");
    demonstrateExtern();

    return 0;
}

