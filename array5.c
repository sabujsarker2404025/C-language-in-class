#include<stdio.h>
int main(){
int n;
printf("Enter array size=");
scanf("%d",&n);
int arr[n];
for(int i=0;i<n;i++){
    scanf("%d",&arr[i]);
}
double avg,sum=0;
for(int i=0;i<n;i++){
    sum=sum+arr[i];
}
avg=sum/n;
printf("Average =%0.2lf",avg);
return 0;
}
