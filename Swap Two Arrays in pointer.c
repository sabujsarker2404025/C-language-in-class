#include<stdio.h>
void swap(int *arr1,int *arr2, int n)
{
    for(int i=0; i<n; i++)
    {
        int t=*(arr1+i);
        *(arr1+i)=*(arr2+i);
        *(arr2+i)=t;
    }
    printf("\n");
}




void arrpri(int *arr, int n)
{
    for(int i=0; i<n; i++)
    {
        printf("%d ",*(arr+i));
    }
    printf("\n");
}

int main()
{
    int n;
    scanf("%d",&n);
    int arr1[n];
    int arr2[n];
    for(int i=0; i<n; i++) scanf("%d",&arr1[i]);
    for(int i=0; i<n; i++) scanf("%d",&arr2[i]);
    printf("Frist array before swap = ");
    arrpri(arr1,n);
    printf("Second array before sawap = ");
    arrpri(arr2,n);
    swap(arr1,arr2,n);
    printf("Frist array after swap = ");
    arrpri(arr1,n);
    printf("Second array after sawap = ");
    arrpri(arr2,n);
    return 0;
}
