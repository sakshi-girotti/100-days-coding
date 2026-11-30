#include <stdio.h>

int main()
{
    int nums[100];
    int n, i;
    int totalSum = 0;
    int leftSum = 0;
    int rightSum;
    int pivot = -1;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", &nums[i]);
        totalSum = totalSum + nums[i];
    }

    for(i = 0; i < n; i++)
    {
        rightSum = totalSum - leftSum - nums[i];

        if(leftSum == rightSum)
        {
            pivot = i;
            break;
        }

        leftSum = leftSum + nums[i];
    }

    printf("Pivot index = %d", pivot);

    return 0;
}