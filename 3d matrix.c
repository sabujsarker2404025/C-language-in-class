#include<stdio.h>
int main(){
int mi,raw,col;
printf("Enter number of matrix, row and column=");
scanf("%d %d %d",&mi,&raw,&col);
int arr[mi][raw][col];
printf("Enter 3d matrix value\n");
for(int i=0;i<mi;i++)
{
    printf("Enter block value\n");
    for(int j=0;j<raw;j++)
    {
        for(int k=0;k<col;k++)
        {
            scanf("%d",&arr[i][j][k]);}}}
 printf("3d matrix\n");
for(int i=0;i<mi;i++)
{printf("Enter block value\n");
    for(int j=0;j<raw;j++)
    {
        for(int k=0;k<col;k++)
        {
            printf("%d ",arr[i][j][k]);
        }
        printf("\n");
    }
    printf("\n");
}
return 0;
}
