#include <stdio.h>

int main()
{
    int arr[100];
    int count[100] = {0};
    int n, i;
    int repeated = -1;

    printf("Enter the size of array: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);

        count[arr[i]]++;

        if(count[arr[i]] == 2)
        {
            repeated = arr[i];
        }
    }

    printf("Repeated element = %d", repeated);

    return 0;
}