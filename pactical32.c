/*Practice while an array of integers is given, find all duplicates in the array. */


#include <stdio.h>

int main()
{
    int arr[100], n;
    int i, j, found = 0;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Duplicate elements are: ");

    for(i = 0; i < n; i++)
    {
        // Skip elements that appeared earlier
        for(j = 0; j < i; j++)
        {
            if(arr[i] == arr[j])
                break;
        }

        if(j < i)
            continue;

        // Check whether the current element appears again
        for(j = i + 1; j < n; j++)
        {
            if(arr[i] == arr[j])
            {
                printf("%d ", arr[i]);
                found = 1;
                break;
            }
        }
    }

    if(found == 0)
        printf("No duplicates found");

    return 0;
}

