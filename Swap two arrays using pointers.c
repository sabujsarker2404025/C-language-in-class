#include<stdio.h>//2404025
void ab(char *x,char *y)//2404025
{
    while(*(x)!='\0')
    {
        char t=*x;
        *x=*y;
        *y=t;
        x++;
        y++;
    }
    *y='\0';
}
int main()
{
    char a[1000],b[1000],c[1000];
    gets(a);
    gets(b);
    ab(a,b);
    printf("1'st string = %s \n",a);
    printf("2'nd string = %s \n",b);
    return 0;
}
