#include<stdio.h>
void ab(int *a,int b)
{
    for(int i=0; i<b; i++)
    {
        printf("%d ",*(a+i));
    }

}
int main()
{
    int arr[]= {2,7,4,2,6,9,1};
    int si=sizeof(arr)/sizeof(arr[0]);
    ab(arr,si);


    return 0;
}

