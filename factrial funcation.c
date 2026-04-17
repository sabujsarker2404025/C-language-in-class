#include<stdio.h>
int ab(int n)
{
    int fact=1;
    for(int i=1; i<=n; i++)
    {
        fact*=i;
    }
    return fact;
}
int main()
{
    int n;
    scanf("%d",&n);
    printf("fact = %d",ab(n));
    return 0;

}
