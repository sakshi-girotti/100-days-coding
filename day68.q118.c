#include <stdio.h>

int main()
{
    int arr[100];
    int n, i;
    int actualSum = 0, expectedSum, missing;

    printf("Enter the value of n: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
        actualSum = actualSum + arr[i];
    }

    expectedSum = n * (n + 1) / 2;

    missing = expectedSum - actualSum;

    printf("Missing number = %d", missing);

    return 0;
}