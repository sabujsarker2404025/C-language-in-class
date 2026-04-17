#include<stdio.h>
int ab(int n,int m,int arr[][m])
{
    int sum=0;
    for(int i=0; i<n; i++)
    {
        for(int j=0; j<m; j++)
        {
            if(i==j) sum+=arr[i][j];
        }
    }
    return sum;

}

int main()
{
    int n,m;
    scanf("%d %d",&n,&m);
    int arr[n][m];
    for(int i=0; i<n; i++)
    {
        for(int j=0; j<m; j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    printf("%d",ab(n,m,arr));
    return 0;
}
