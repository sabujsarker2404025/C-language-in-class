#include<stdio.h>//2404025
int main(){//2404025
int r1,r2,c1,c2;
printf("Enter 1'st matrix row and column:");
scanf("%d %d",&r1,&c1);
printf("Enter 1'st matrix value\n");
int arr1[r1][c1];
for(int i=0;i<r1;i++)
    {
    for(int j=0;j<c1;j++)
        {
        scanf("%d",&arr1[i][j]);
        }
    }
printf("Enter 2'nd matrix row and column:");
scanf("%d %d",&r2,&c2);
printf("Enter 2'nd matrix value\n");
int arr2[r2][c2];
for(int i=0;i<r2;i++)
    {
    for(int j=0;j<c2;j++)
        {
        scanf("%d",&arr2[i][j]);
        }

    }
    int arr3[r1][c2];
    if(c1!=r2){
            printf("Mutiply is not posstible");
            return 0;
    }
    else{
        for(int i=0;i<r1;i++)
        {
            for(int j=0;j<c2;j++)
            {
                int sum=0;
                for(int k=0;k<c1;k++)
                {
                    sum=sum+arr1[i][k]*arr2[k][j];
                }
                arr3[i][j]=sum;
            }
        }
    }
    printf("After multiply two matrix\n");
for(int i=0;i<r1;i++)
    {
        for(int j=0;j<c2;j++)
            {
                printf("%d ",arr3[i][j]);
            }
            printf("\n");
    }
return 0;
}
