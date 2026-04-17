#include<stdio.h>
int *ab(int *arr,int n)
{   static int max;// address return use static
    max=*arr;
    for(int i=0;i<n;i++)
    {
        if(max<*(arr+i)) max=*(arr+i);
    }


    return &max;
}
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0; i<n; i++) scanf("%d",&arr[i]);
    int *p=ab(arr,n);
    printf("Max = %d",*p);




    return 0;
}
