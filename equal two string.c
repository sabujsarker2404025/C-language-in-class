#include<stdio.h>
int main()
{
    char a[1000],b[1000];
    gets(a);
    gets(b);
    int i=0;
    while(a[i]!='\0'||b[i]!='\0')
    {
        if(a[i]!=b[i])
        {
            printf("not equal");
            return 0;
        }
        i++;
    }

printf("Equal");
    return 0;
}
