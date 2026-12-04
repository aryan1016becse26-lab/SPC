/*Implement a structure for student details. Store multiple students in an array and display their information. */


#include <stdio.h>

// Define structure
struct Student
{
    int rollNo;
    char name[50];
    int age;
    float marks;
};

int main()
{
    struct Student s[100];
    int n, i;

    // Input number of students
    printf("Enter number of students: ");
    scanf("%d", &n);

    if(n <= 0 || n > 100)
    {
        printf("Invalid number of students.");
        return 0;
    }

    // Input student details
    for(i = 0; i < n; i++)
    {
        printf("\nEnter details of student %d:\n", i + 1);

        printf("Enter Roll Number: ");
        scanf("%d", &s[i].rollNo);

        printf("Enter Name: ");
        scanf("%49s", s[i].name);

        printf("Enter Age: ");
        scanf("%d", &s[i].age);

        printf("Enter Marks: ");
        scanf("%f", &s[i].marks);
    }

    // Display student details
    printf("\n----- Student Details -----\n");

    for(i = 0; i < n; i++)
    {
        printf("\nStudent %d\n", i + 1);
        printf("Roll Number: %d\n", s[i].rollNo);
        printf("Name: %s\n", s[i].name);
        printf("Age: %d\n", s[i].age);
        printf("Marks: %.2f\n", s[i].marks);
    }

    return 0;
}

