#include <stdio.h>

int main()
{
    int r, c;

    // Input rows and columns
    scanf("%d %d", &r, &c);

    int matrix[r][c];

    // Input matrix elements
    for(int i = 0; i < r; i++)
    {
        for(int j = 0; j < c; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
    }

    int top = 0;
    int bottom = r - 1;
    int left = 0;
    int right = c - 1;

    // Spiral Traversal
    while(top <= bottom && left <= right)
    {
        // Top Row (Left → Right)
        for(int j = left; j <= right; j++)
            printf("%d ", matrix[top][j]);
        top++;

        // Right Column (Top → Bottom)
        for(int i = top; i <= bottom; i++)
            printf("%d ", matrix[i][right]);
        right--;

        // Bottom Row (Right → Left)
        if(top <= bottom)
        {
            for(int j = right; j >= left; j--)
                printf("%d ", matrix[bottom][j]);
            bottom--;
        }

        // Left Column (Bottom → Top)
        if(left <= right)
        {
            for(int i = bottom; i >= top; i--)
                printf("%d ", matrix[i][left]);
            left++;
        }
    }

    return 0;
}