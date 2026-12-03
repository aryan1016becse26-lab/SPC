/*Create a program that calculates grades based on marks using if-else and else-if ladder. Implement a switch-case for displaying grade remarks. */

#include <stdio.h>

int main()
{
    int marks;
    char grade;

    // Taking marks from the user
    printf("Enter your marks (0-100): ");
    scanf("%d", &marks);

    // Checking valid marks
    if (marks < 0 || marks > 100)
    {
        printf("Invalid marks! Please enter marks between 0 and 100.\n");
        return 0;
    }

    // Calculating grade using else-if ladder
    if (marks >= 90)
    {
        grade = 'A';
    }
    else if (marks >= 80)
    {
        grade = 'B';
    }
    else if (marks >= 70)
    {
        grade = 'C';
    }
    else if (marks >= 60)
    {
        grade = 'D';
    }
    else if (marks >= 40)
    {
        grade = 'E';
    }
    else
    {
        grade = 'F';
    }

    // Displaying grade
    printf("\nYour Marks = %d\n", marks);
    printf("Your Grade = %c\n", grade);

    // Displaying remarks using switch-case
    printf("Grade Remarks: ");

    switch (grade)
    {
        case 'A':
            printf("Excellent Performance!");
            break;

        case 'B':
            printf("Very Good Performance!");
            break;

        case 'C':
            printf("Good Performance!");
            break;

        case 'D':
            printf("Average Performance!");
            break;

        case 'E':
            printf("Pass! Keep Improving.");
            break;

        case 'F':
            printf("Fail! Work Hard.");
            break;

        default:
            printf("Invalid Grade!");
    }

    return 0;
}
