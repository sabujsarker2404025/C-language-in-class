#include<stdio.h>
int main()
{
int n;
    printf("Input your mark:");
    scanf("%d",&n);
    n=n/10;
    switch(n){
    case 10:
    case 9:
    case 8: printf("The grade is = A+");break;
    case 7: printf("The grade is = A");break;
    case 6: printf("The grade is = A-");break;
    case 5: printf("The grade is = B");break;
    case 4: printf("The grade is = C");break;
    default: printf("The grade is = Fail");
    }
    return 0;
}
