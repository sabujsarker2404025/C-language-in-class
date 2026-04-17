#include<stdio.h>//2404025
int main()//2404025
{
    char arr[1000];
    int i=0,j,k,p,start,end;
 gets(arr);
    while(arr[i])
    {
        while(arr[i]==' ') i++;
        if(arr[i]=='\0') break;

        start=i;
        while(arr[i]!=' '&&arr[i]) i++;
        end=i-1;
        p=1;
        j=start;
        k=end;
        while(j<k)
        {
            if(arr[j]!=arr[k])
            {
                p=0;
                break;
            }
            j++;
            k--;
        }
        if(p&&end>=start)
        {
            for(j=start; j<=end; j++)
            {
                putchar(arr[j]);
            }
            putchar(' ');
        }
    }
    putchar('\n');
    return 0;
}
