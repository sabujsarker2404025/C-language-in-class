
#include<stdio.h>//2404025
#include<math.h>
int main() //2404025
{
    int n;
    printf("Enter size=");
    scanf("%d",&n);
    int arr[n][n];
    printf("Enter matrix value\n");
    for(int i=0; i<n; i++)
    {
        for(int j=0; j<n; j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    int sum=0;
    for(int i=0; i<n; i++)
    {
        for(int j=0; j<n; j++)
        {
            if(i<j)
            {
            sum+=abs(arr[i][j]);
            }
        }
    }
    if(sum==0) printf("lower triangle");
    else printf("not lower triangle");
    return 0;
}

