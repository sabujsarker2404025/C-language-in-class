#include<stdio.h>
#include<math.h>
int ab(int n)
{
    int ct=0,sum=0;
    for(int i=n; i>0; i/=10) ct++;
    for(int i=n; i>0; i/=10) sum+=pow(i%10,ct);
    return sum;
}
int main()
{
    int n;
    scanf("%d",&n);
    int r=ab(n);
    if(r==n) printf("Armstorng");
    else printf("Not armstrrong");
    return 0;
}
