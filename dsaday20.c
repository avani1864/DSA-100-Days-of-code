#include <stdio.h>

int main()
{
    int n;

    // Input size of array
    scanf("%d", &n);

    int arr[n];

    // Input array elements
    for(int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    int count = 0;

    // Check all subarrays
    for(int i = 0; i < n; i++)
    {
        int sum = 0;

        for(int j = i; j < n; j++)
        {
            sum = sum + arr[j];

            if(sum == 0)
            {
                count++;
            }
        }
    }

    // Output result
    printf("%d", count);

    return 0;
}