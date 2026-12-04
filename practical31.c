/*Create a program to store marks of students in an array, calculate total, average, and find highest/lowest marks. Also implement a 2D array for matrix addition. */


#include <stdio.h>

int main()
{
    int marks[100], n, i;
    int total = 0, highest, lowest;
    float average;

    printf("Enter the number of students: ");
    scanf("%d", &n);

    if (n < 1 || n > 100)
    {
        printf("Invalid number of students.");
        return 0;
    }

    // Input marks
    for (i = 0; i < n; i++)
    {
        printf("Enter marks of student %d: ", i + 1);
        scanf("%d", &marks[i]);

        if (marks[i] < 0 || marks[i] > 100)
        {
            printf("Invalid marks. Enter marks between 0 and 100.");
            return 0;
        }

        total = total + marks[i];
    }

    highest = marks[0];
    lowest = marks[0];

    // Find highest and lowest marks
    for (i = 1; i < n; i++)
    {
        if (marks[i] > highest)
            highest = marks[i];

        if (marks[i] < lowest)
            lowest = marks[i];
    }

    average = (float)total / n;

    printf("\nTotal Marks = %d", total);
    printf("\nAverage Marks = %.2f", average);
    printf("\nHighest Marks = %d", highest);
    printf("\nLowest Marks = %d", lowest);

    return 0;
}

