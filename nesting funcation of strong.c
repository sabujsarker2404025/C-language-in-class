#include<stdio.h>
int fact(int n)
{
    int f=1;
    for(int i=1; i<=n; i++)
    {
        f*=i;
    }
    return f;
}
int ab(int n)
{
    int sum=0;
    for(int i=n; i>0; i/=10)
    {
        sum+=fact(i%10);
    }
    return sum;
}

int main()
{
    int n;
    scanf("%d",&n);
    int aaa=ab(n);
    if(n==aaa) printf("strong number");
    else printf("not strong number");


    return 0;
}

