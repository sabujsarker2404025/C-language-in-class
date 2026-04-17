#include<stdio.h>
void con(char *arr1,char *arr2)
{
    while(*arr1!='\0') arr1++;
    while(*arr2!='\0')
    {
        *arr1=*arr2;
        arr1++;
        arr2++;
    }
    arr1='\0';
}
int main()
{
    char arr1[1000],arr2[1000];
    gets(arr1);
    gets(arr2);
    con(arr1,arr2);
    printf("%s",arr1);
    return 0;
}
