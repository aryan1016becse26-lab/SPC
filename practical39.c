/*Implement in C to store the information of five employees using both concepts i.e. array of structure and array within structure. */


#include <stdio.h>

// Structure for array of structures
struct Employee
{
    int id;
    char name[50];
    float salary;
};

// Structure containing arrays
struct EmployeeData
{
    int id[5];
    char name[5][50];
    float salary[5];
};

int main()
{
    int i;

    // 1. Array of Structures
    struct Employee emp[5];

    printf("===== ARRAY OF STRUCTURES =====\n");

    // Input employee details
    for(i = 0; i < 5; i++)
    {
        printf("\nEnter details of Employee %d:\n", i + 1);

        printf("Enter ID: ");
        scanf("%d", &emp[i].id);

        printf("Enter Name: ");
        scanf("%49s", emp[i].name);

        printf("Enter Salary: ");
        scanf("%f", &emp[i].salary);
    }

    // Display employee details
    printf("\nEmployee Information:\n");

    for(i = 0; i < 5; i++)
    {
        printf("\nEmployee %d\n", i + 1);
        printf("ID: %d\n", emp[i].id);
        printf("Name: %s\n", emp[i].name);
        printf("Salary: %.2f\n", emp[i].salary);
    }

    // 2. Array Within Structure
    struct EmployeeData data;

    printf("\n===== ARRAY WITHIN STRUCTURE =====\n");

    // Input employee details
    for(i = 0; i < 5; i++)
    {
        printf("\nEnter details of Employee %d:\n", i + 1);

        printf("Enter ID: ");
        scanf("%d", &data.id[i]);

        printf("Enter Name: ");
        scanf("%49s", data.name[i]);

        printf("Enter Salary: ");
        scanf("%f", &data.salary[i]);
    }

    // Display employee details
    printf("\nEmployee Information:\n");

    for(i = 0; i < 5; i++)
    {
        printf("\nEmployee %d\n", i + 1);
        printf("ID: %d\n", data.id[i]);
        printf("Name: %s\n", data.name[i]);
        printf("Salary: %.2f\n", data.salary[i]);
    }

    return 0;
}

