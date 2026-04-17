#include<stdio.h>
#include<string.h>
#include<math.h>
int ab(char *arr)
{
    int v=0;
    while(*(arr++)!='\0')
    {
        if('A'==*arr||'E'==*arr||'I'==*arr||'O'==*arr||'U'==*arr||
                'a'==*arr||'e'==*arr||'i'==*arr||'o'==*arr||'u'==*arr) v++;



    }
    return v;
}
int main()
{
    char arr[1000];
    gets(arr);
    int lll=strlen(arr);
    int len=0,i=0;
    while(arr[i]!='\0')
    {
        if(arr[i]!=' ')
            len++;
        i++;

    }
    printf("Vowel = %d\n",ab(arr));
    printf("Consonent = %d\n",abs(len-ab(arr)));
    return 0;

}
