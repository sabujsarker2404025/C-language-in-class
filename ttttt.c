#include<stdio.h>
#include<math.h>
int fact(int n)
{
    if(n==0) return 1;
    else return n*fact(n-1);
}
double ab(int n)
{
    double sum=0,s=1;
    for(int i=1;i<=n;i+=2)
    {
        sum=(sum)+(s*(pow(n,i))/fact(i));
        s=s*(-1);
    }
return sum;
}

int main()
{
int n;
scanf("%d",&n);
printf("Result = %lf",ab(n));
    return 0;
}
