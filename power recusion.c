#include<stdio.h>//2404025
double p(double a,double b)
{
    if(b==0) return 1;
    else return a*p(a,b-1);
}
int main()
{
    double a,b;
    scanf("%lf %lf",&a,&b);
    printf(" power =%lf",p(a,b));
    return 0;
}
