/*Create a  program to add two distances in inch & feet using the concept of structures. */


#include <stdio.h>

// Define structure
struct Distance
{
    int feet;
    int inches;
};

int main()
{
    struct Distance d1, d2, sum;

    // Input first distance
    printf("Enter first distance:\n");

    printf("Enter feet: ");
    scanf("%d", &d1.feet);

    printf("Enter inches: ");
    scanf("%d", &d1.inches);

    // Input second distance
    printf("\nEnter second distance:\n");

    printf("Enter feet: ");
    scanf("%d", &d2.feet);

    printf("Enter inches: ");
    scanf("%d", &d2.inches);

    // Add distances
    sum.feet = d1.feet + d2.feet;
    sum.inches = d1.inches + d2.inches;

    // Convert inches into feet
    if(sum.inches >= 12)
    {
        sum.feet += sum.inches / 12;
        sum.inches = sum.inches % 12;
    }

    // Display result
    printf("\nTotal Distance:\n");
    printf("%d feet and %d inches\n", sum.feet, sum.inches);

    return 0;
}

