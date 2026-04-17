#include<stdio.h> //2404025
int main(){
int n,fact=1;//2404025
scanf("%d",&n);
for(int i=1;i<=n;i++){
    fact=fact*i;
}
printf("%d",fact);
return 0;
}
