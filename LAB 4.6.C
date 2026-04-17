#include<stdio.h>//2404025
int main(){        //2404025
int n,c,a=0,b=1;
scanf("%d",&n);
for(int i=0;i<n;i++){
    printf("%d ",a);
    c=a+b;
    a=b;
    b=c;
}
return 0;
}
