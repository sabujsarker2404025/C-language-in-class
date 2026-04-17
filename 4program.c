#include<stdio.h>//Roll=2404025
int main(){
int n;
printf("Enter year:");
scanf("%d",&n);
if((n%4==0&&n%100!=0)||n%400==0) printf("Leap year");
else printf("Not leap year");

return 0;
}
