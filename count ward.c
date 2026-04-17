#include<stdio.h>
int main()
{
    char arr[1000];
    gets(arr);
    int ct=0;
    for(int i=0; arr[i]!='\0';i++)
        {
            if(arr[i]==' ')
            {
                if(arr[i+1]!=' '&&arr[i+1]!='\0') ct++;
            }
        }
        if(arr[0]!=' '&&arr[0]!='\0') ct++;
        printf("%d",ct);
        return 0;


}
