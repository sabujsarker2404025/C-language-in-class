#include<stdio.h>//2404025
int main()//2404025
{
    char arr[100];
    gets(arr);
    int sm=0,big=0,dig=0,sp=0;
    for(int i=0; arr[i]!='\0'; i++)
    {
        if(arr[i]>='A'&&arr[i]<='Z') big++;
        else if(arr[i]>='a'&&arr[i]<='z') sm++;
        else if(arr[i]>='0'&&arr[i]<='9') dig++;
        else if(arr[i]!=' ')sp++;
    }
    printf("Upper case = %d\n",big);
    printf("Lower case = %d\n",sm);
    printf("Digit = %d\n",dig);
    printf("Special = %d\n",sp);
    return 0;
}
