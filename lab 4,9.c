#include<stdio.h>//2404025
int main(){ //2404025
int n;
scanf("%d",&n);
for(int i=n;i>0;i--){
    for(int j=1;j<=i;j++){
        printf("*");
    }
    printf("\n");
}
return 0;
}
