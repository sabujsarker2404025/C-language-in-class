#include<stdio.h>//2404025
int main(){//2404025
int n,m;
printf("Enter row and column size=");
scanf("%d %d",&n,&m);
int arr[n][m];
printf("Enter matrix value\n");
for(int i=0;i<n;i++)
{
    for(int j=0;j<m;j++)
    {
        scanf("%d",&arr[i][j]);
    }
}
printf("Corner element of matrix\n");
for(int i=0;i<n;i++)
{
    for(int j=0;j<m;j++)
    {
     if((i==0&&j==0)||(i==0&&j==m-1)||
        (j==0&&i==n-1)||(i==n-1&&j==m-1)){
        printf("%d ",arr[i][j]);
     }
     else printf("  ");
    }
    printf("\n");
}

return 0;
}

