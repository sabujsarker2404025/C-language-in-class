#include<stdio.h>//2404025
int ab(int *arr, int n)//2404025
{
    int m=*arr;
    for(int i=0;i<n;i++)
    {
        if(m>*(arr+i)) m=*(arr+i);
    }
    return m;
}
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++) scanf("%d",&arr[i]);
    int p=ab(arr,n);
    printf("small = %d",p);
}
