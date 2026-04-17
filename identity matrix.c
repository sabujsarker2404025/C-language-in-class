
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
int ck=0;
for(int i=0;i<n;i++)
{
    for(int j=0;j<m;j++)
    {
     if(((i==j)&&arr[i][j]==1)||(i!=j&&(arr[i][j]==0))){
          ck++;
     }
    }
}
if(n*m==ck) printf("Identity matrix");
else printf("Not identity matrix");
return 0;
}


