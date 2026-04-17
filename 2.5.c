#include<stdio.h>
#include<math.h>
int main()
{
    int sum=0;
    printf("1.Deposit \n");
    printf("2.Withdraw  \n");
    printf("3.Check balance \n");
    printf("4.Exit \n");
    while(1) {
        int n;
        scanf("%d",&n);
        if(n==4) {
            printf("Exit");
            break;
        }
        switch(n) {
        case 1:
            int a;
            printf("Deposit :");
            scanf("%d",&a);
            sum+=a;
            break;
        case 2:
            int b;
            printf("Withdraw  :");
            scanf("%d",&b);
            sum-=b;
            break;
        case 3:
            printf("Total maney =%d\n",sum);
            break;
        default:
            printf("Exit");
        }
    }
    return 0;
}
