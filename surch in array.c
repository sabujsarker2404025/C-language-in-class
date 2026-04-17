#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n],tt=0,v=0,flag=0;;
    for(int i=0; i<n; i++) scanf("%d",&arr[i]);
    int aaa;
    printf("Enter your search number = ");
    scanf("%d",&aaa);
    for(int i=0; i<n; i++)
    {
        if(aaa==arr[i])
        {
            tt++;
            v=aaa;
            flag=1;
        }
    }
    if(flag==1)
    printf(" %d have %d times",v,tt);
    else printf("Not found");
    return 0;
}
