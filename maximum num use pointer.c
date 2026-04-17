
#include<stdio.h>
int *ab(int *a,int *b)
{
    if(*a>*b) return a;
    else return b;
}
int main()
{
    int a,b;
    scanf("%d %d",&a,&b);
    int  *p;
    p=ab(&a,&b);

    printf("%d",*p);

    return 0;
}
