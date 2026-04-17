#include<stdio.h>
int ab(char *arr)
    {
        int len=0;
        while(*(arr++)!='\0')
        {
            if(*arr!=' ')
            len++;

        }
        return len;
    }
int main()
{
    char arr[1000];
    gets(arr);
    printf("length = %d",ab(arr));
    return 0;

}
