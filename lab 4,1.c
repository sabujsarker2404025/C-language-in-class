#include<stdio.h>
#include<math.h>
int main(){
int n,ct=0,sum=0;
scanf("%d",&n);
for(int i=n;i>0;i=i/10) ct++;
for(int i=n;i>0;i=i/10){
    sum=sum+pow(i%10,ct);
}
if(sum==n) printf("Armstrong");
else printf("Not armstrong");

return 0;
}
