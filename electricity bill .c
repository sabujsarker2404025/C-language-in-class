
#include<stdio.h>
#include<math.h>
int main()
{
    int unit,sum=0;
    scanf("%d",&unit);
    if(unit<=100)
    {
        sum+=(5*unit);
    }
    else if(unit<=200)
    {
        int t=5*100;
        unit-=100;
        sum=sum+t+(7*unit);
    }
    else
    {
        int t=5*100;
        int r=7*100;
        unit-=200;
        sum=sum+t+r+(unit*10);
    }
    double f=sum+(sum*0.15);
    printf("Total bill = %0.2lf",f);
    return 0;
}
