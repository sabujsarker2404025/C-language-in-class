#include<stdio.h>
void ab(char *a)
{
    int v=0,c=0;
    while(*(a)!='\0')
    {
        char arr=*a;
        a++;
        if(arr=='a'||arr=='A'||arr=='E'||arr=='e'||arr=='I'||arr=='i'||arr=='O'||arr=='o'||arr=='u'||arr=='U') v++;
        else if(arr!=' ') c++;
    }
    *a=='\0';
    printf("Vowel = %d\n",v);
    printf("Consonent = %d",c);

}
int main()
{
    char arr[200];
    gets(arr);
    ab(arr);

    return 0;
}
