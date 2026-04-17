#include<stdio.h>
#include<math.h>
void max(char *arr,char *arr1)
{
    while(*arr!='\0')
    {

        *(arr1++)=*(arr++);

    }
    *arr1='\0';
}
int main()
{
 char a[1000],b[1000];
 gets(a);
 max(a,b);
 printf("%s",b);

    return 0;
}
