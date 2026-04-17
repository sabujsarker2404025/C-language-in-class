#include<stdio.h>
int main()
{
    int a,b,tem;
    scanf("%d %d",&a,&b);
    while(b!=0)
    {
        int temp=a%b;
        a=b;
        b=temp;
    }
    printf("GCD = %d",a);
    return 0;
}
