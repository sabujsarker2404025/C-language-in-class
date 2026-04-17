#include<stdio.h>

// Correct: Define 'n' first, then use it for array dimensions
int ab(int n, int arr[n][n])
{
    int sum = 0;
    for(int i = 0; i < n; i++)
    {
        sum += arr[i][i];
    }
    return sum;
}

int main()
{
    int n;
    scanf("%d", &n);

    int arr[n][n];

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            scanf("%d", &arr[i][j]);  // Fixed: removed space after %d
        }
    }

    // Call with correct order: n first, then arr
    printf("%d", ab(n, arr));

    return 0;
}
