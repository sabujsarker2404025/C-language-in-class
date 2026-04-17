#include<stdio.h>
int ab(int *a,int b)
{
    int sum=0;
    for(int i=0; i<b; i++)
    {
        sum+=*(a+i);
    }
    return sum;
}
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0; i<n; i++) scanf("%d",&arr[i]);
    printf("%d",ab(arr,n));

    return 0;
}

