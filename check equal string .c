#include<stdio.h>
int main()
{
    char arr1[1000],arr2[100];
    char ch;
    int i=0,j,c=0;
    while((ch=getchar())!='\n') arr1[i++]=ch;
    arr1[i]='\0';
    i=0;
    while((ch=getchar())!='\n') arr2[i++]=ch;
    arr2[i]='\0';
    for(i=0; arr1[i]; i++)
    {
        j=0;
          while(arr2[j]&&arr1[i+j]==arr2[j]) j++;
        if(!arr2[j])
        {
        if((i==0 || arr1[i-1]==' ') && (!arr1[i+j] || arr1[i+j]==' ' || arr1[i+j]=='.' || arr1[i+j]==','))
                c++;
        }
    }
   printf("total = %d",c);
    return 0;
}
