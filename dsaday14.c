#include <stdio.h>

int main()
{
    int n;

    // Input size of matrix
    scanf("%d", &n);

    int matrix[n][n];

    // Input matrix elements
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
    }

    int flag = 1;

    // Check Identity Matrix
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            // Diagonal elements must be 1
            if(i == j && matrix[i][j] != 1)
            {
                flag = 0;
                break;
            }

            // Non-diagonal elements must be 0
            if(i != j && matrix[i][j] != 0)
            {
                flag = 0;
                break;
            }
        }
        if(flag == 0)
            break;
    }

    // Output result
    if(flag == 1)
        printf("Identity Matrix");
    else
        printf("Not an Identity Matrix");

    return 0;
}