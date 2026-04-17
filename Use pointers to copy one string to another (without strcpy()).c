#include<stdio.h>//2404025
void ab(char *x,char *y)//2404025
{
    while(*(x)!='\0')
    {
        *(y++)=*(x++);
    }
    *y='\0';
}
int main()
{
  char a[1000],b[1000];
  gets(a);
  ab(a,b);
  printf("%s",b);
  return 0;
}
