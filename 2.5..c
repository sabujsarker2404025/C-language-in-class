#include<stdio.h>
int main(){
    int n;
    printf("Enter your mark:");
    scanf("%d",&n);
    n/=10;
    switch(n){
    case 10:
    case 9:
    case 8: printf("A+"); break;
    case 7: printf("A");break;
    case 6: printf("A-");break;
    case 5: printf("B"); break;
    case 4: printf("C"); break;
    default: printf("Fail");

    }

return 0;
}
