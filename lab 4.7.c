#include<stdio.h>//2404025
int main(){      //2404025
int a,b,temp;
scanf("%d %d",&a,&b);
while(b!=0){
    temp=a%b;
    a=b;
    b=temp;
}
printf("GCD=%d",a);
return 0;
}
