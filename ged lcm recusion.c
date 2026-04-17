#include<stdio.h>//2404025
int gcd(int a,int b);//2404025
int main()
{
    int a,b;
    scanf("%d %d",&a,&b);
    printf("GCD =%d\n",gcd(a,b));
    printf("LCM =%d\n",(a*b)/gcd(a,b));
    return 0;
}
int gcd(int a,int b)
{
    if(b==0) return a;
    else return gcd(b,a%b);
}
