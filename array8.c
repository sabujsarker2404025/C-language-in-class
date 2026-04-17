#include<stdio.h>//2404025
int main(){      //2404025
    int n;
    printf("Enter matrix=");
    scanf("%d",&n);
int arr[n][n],arr1[n][n],sum[n][n];
printf("first matrix \n");
for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
        scanf("%d",&arr[i][j]);
    }
}
printf("second matrix \n");
for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
        scanf("%d",&arr1[i][j]);
    }
}
for(int i=0;i<n;i++){     //2404025
    for(int j=0;j<n;j++){ //2404025
        sum[i][j]=arr[i][j]+arr1[i][j];
    }
}
printf("after adding two matrix \n");
for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
        printf("%d ",sum[i][j]);
    }
    printf("\n");
}
return 0;
}
