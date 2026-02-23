#include <stdio.h>

int main()
{
    int n, k;

    // Input size of array
    scanf("%d", &n);

    int arr[n];

    // Input array elements
    for(int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    // Input k
    scanf("%d", &k);

    int result[n];

    // Handle cases where k > n
    k = k % n;

    // Rotate array
    for(int i = 0; i < n; i++)
    {
        result[(i + k) % n] = arr[i];
    }

    // Print rotated array
    for(int i = 0; i < n; i++)
    {
        printf("%d ", result[i]);
    }

    return 0;
}