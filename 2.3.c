#include<stdio.h> //2404025
int main(){ //2404025
int n;
printf("Enter your value:");
scanf("%d",&n);
int max=n%10,min=n%10;
for(int i=n;i>0;i/=10){
    if(max<i%10) max=i%10;
    if(min>i%10) min=i%10;
}
printf("Largest digit is=%d\n",max);
printf("Smallest digit is=%d",min);
return 0;
}
