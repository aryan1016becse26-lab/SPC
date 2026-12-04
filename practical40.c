/*Write a menu driven  program to show the use of in-built string functions like strlen, strcat, strcpy, strcmp, strrev etc.*/


#include <stdio.h>
#include <string.h>

// Function to reverse a string
void reverseString(char str[])
{
    int i, j;
    char temp;

    i = 0;
    j = strlen(str) - 1;

    while(i < j)
    {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;

        i++;
        j--;
    }
}

int main()
{
    char str1[200], str2[100], copy[200];
    int choice, result;

    do
    {
        printf("\n===== STRING FUNCTIONS MENU =====\n");
        printf("1. Find Length (strlen)\n");
        printf("2. Concatenate Strings (strcat)\n");
        printf("3. Copy String (strcpy)\n");
        printf("4. Compare Strings (strcmp)\n");
        printf("5. Reverse String (strrev)\n");
        printf("6. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter a string: ");
                scanf("%199s", str1);

                printf("Length of string = %zu\n", strlen(str1));
                break;

            case 2:
                printf("Enter first string: ");
                scanf("%99s", str1);

                printf("Enter second string: ");
                scanf("%99s", str2);

                strcat(str1, str2);

                printf("Concatenated string = %s\n", str1);
                break;

            case 3:
                printf("Enter a string: ");
                scanf("%199s", str1);

                strcpy(copy, str1);

                printf("Copied string = %s\n", copy);
                break;

            case 4:
                printf("Enter first string: ");
                scanf("%99s", str1);

                printf("Enter second string: ");
                scanf("%99s", str2);

                result = strcmp(str1, str2);

                if(result == 0)
                    printf("Both strings are equal.\n");
                else if(result < 0)
                    printf("First string is smaller.\n");
                else
                    printf("First string is greater.\n");

                break;

            case 5:
                printf("Enter a string: ");
                scanf("%199s", str1);

                reverseString(str1);

                printf("Reversed string = %s\n", str1);
                break;

            case 6:
                printf("Exiting program...\n");
                break;

            default:
                printf("Invalid choice! Please try again.\n");
        }

    } while(choice != 6);

    return 0;
}

