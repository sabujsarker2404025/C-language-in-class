#include<stdio.h> //2404025
int main(){//2404025
int n;
scanf("%d",&n);
for(int i=1;i<=n;i++){
        for(int k=(1+n)-i;k>1;k--) printf(" ");
    for(int j=1;j<=i;j++){
        printf("* ");
    }
    printf("\n");
}
return 0;
}
