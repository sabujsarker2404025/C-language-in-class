#include<stdio.h>//2404025
int main(){      //2404025
int arr[3][3],sum=0;
for(int i=0;i<3;i++){
    for(int j=0;j<3;j++){
        scanf("%d",&arr[i][j]);
    }
}
for(int i=0;i<3;i++){
    for(int j=0;j<3;j++){
        sum+=arr[i][j];
    }
}
printf("sum of 3*3 matrix=%d",sum);
return 0;
}
