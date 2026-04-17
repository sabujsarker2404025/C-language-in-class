#include<stdio.h>//Roll=2404025
int main(){
float a,b;
printf("Enter a and b:");
scanf("%f %f",&a,&b);
if(a!=0) printf("%f",-(b/a));
else printf("nfinite solutions if b = 0");
return 0;
}
