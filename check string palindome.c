#include<stdio.h>
#include<string.h>
int main()
{
    char arr[10000];
    int len,fla=0;
    scanf("%s",arr);
    len=strlen(arr);
    for(int i=0; i<len/2; i++)
    {
        if(arr[i]!=arr[len-i-1])
        {
            fla=1;
            break;
        }
    }
    if(fla==0) printf("palindome");
    else printf("not palindome");
    return 0;
}
