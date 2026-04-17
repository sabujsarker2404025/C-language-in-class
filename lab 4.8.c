#include<stdio.h>//2404025
#include<string.h>//2404025
int main()
{
    char arr [100];
    int i,length,flag=0;
    scanf("%s",arr);
    length=strlen(arr);
    for(i=0;i<length/2;i++){
        if(arr[i]!=arr[length-i-1]) {
            flag=1;
          break;                  }
    }
if(flag==0) printf("palindrome");
else printf("Not palindrome");
    return 0;
}
