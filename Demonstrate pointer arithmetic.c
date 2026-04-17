#include<stdio.h>//2404025
int main()//2404025
{
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0; i<n; i++) scanf("%d",&arr[i]);
    printf("sum = %d \n",*arr+*(arr+3));
    printf("sub = %d \n",*arr-*(arr+3));
    printf("mul = %d \n",*arr**(arr+3));
    printf("div = %d \n",*arr/(*(arr+3)));
    return 0;
}
