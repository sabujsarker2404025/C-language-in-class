#include<stdio.h>//2404025
int main()//2404025
{
    char arr[1000],arr1[100];
    gets(arr);
    gets(arr1);
    int ct=0;
    for(int i=0;arr[i]!='\0';i++)
    {
        int j;
        for(j=0;arr1[j]!='\0';j++)
        {
            if(arr[i+j]!=arr1[j])
            {
                break;
            }
        }
        if(arr1[j]=='\0')
        {
            ct++;
            i = i + j - 1;
        }
    }
    printf("%s is found %d times",arr1,ct);

    return 0;
}

