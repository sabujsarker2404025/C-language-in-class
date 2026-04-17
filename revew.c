#include<stdio.h>
#include<string.h>
int main()
{
  char arr[1000],arr2[1000],arr3[100];
  gets(arr);
  gets(arr3);
  int n=strlen(arr),c=0,f=0,count=0;
  for(int i=0;i<=n;i++)
  {
      if(arr[i]!=' '&&arr[i]!='\0')
      {
          arr2[c]=arr[i];
          c++;
      }
      else
      {
          arr2[c]='\0';
          for(int m=0;m<c;m++)
          {
              if(arr2[m]!=arr3[m])
              {
                  f=1;
                  break;
              }

          }
          if(f==0) count++;
          f=0;
          c=0;
      }
  }
  printf("%d",count);
    return 0;
}
