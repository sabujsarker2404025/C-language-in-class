#include<stdio.h>//2404025
int sum(int n)//2404025
{
    if(n==0) return 0;
    else return n%10+sum(n/10);
}
int main()
{
    int n;
    scanf("%d",&n);
    printf("sum of digit =% d",sum(n));
    return 0;
}
