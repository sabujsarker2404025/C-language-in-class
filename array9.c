#include<stdio.h> //2404025
int main(){       //2404025
    int n;
    printf("Enter matrix=");
    scanf("%d",&n);
int arr[n][n],arr1[n][n],sum=0;
for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
        scanf("%d",&arr[i][j]);
    }
}
for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
        arr1[i][j]=arr[j][i];
    }
}
printf("after t\n");
for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
            printf("%d ",arr1[i][j]);
    }
    printf("\n");
}
return 0;
}
