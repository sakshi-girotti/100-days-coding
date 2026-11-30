#include <stdio.h>

int main()
{
    int arr[100];
    int n, i, j;
    int nextGreater;

    printf("Enter the size of array: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Next greater elements are:\n");

    for(i = 0; i < n; i++)
    {
        nextGreater = -1;

        for(j = i + 1; j < n; j++)
        {
            if(arr[j] > arr[i])
            {
                nextGreater = arr[j];
                break;
            }
        }

        printf("%d", nextGreater);

        if(i < n - 1)
        {
            printf(", ");
        }
    }

    return 0;
}