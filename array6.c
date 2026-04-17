#include<stdio.h>//2404025
int main(){//2404025
int n;
printf("Enter array size=");
scanf("%d",&n);
int arr[n];
for(int i=0;i<n;i++){
    scanf("%d",&arr[i]);
}
printf("Enter your search number=");
int k,flag=0,ct=0;
scanf("%d",&k);
for(int i=0;i<n;i++){
    if(arr[i]==k) {
        ct++;
        flag=1;
    }
}
if(flag==0) printf("%d is not found",k);
else  printf("%d is found times =%d",k,ct);
return 0;
}
