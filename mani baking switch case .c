#include<stdio.h>
#include<math.h>
int main()
{
    int sum=0;
    while(1)
    {
        printf("1. Deposite  \n");
        printf("2. widrow  \n");
        printf("3. check balance \n");
        printf("4. Exit \n");
        int n;
        printf("take menue= ");
        scanf("%d",&n);
        if(n==4)
        {
            printf("Exit");
            break;
        }
        switch(n)
        {
        case 1:
        {
            int a;
            printf("Enter your deposite money= ");
            scanf("%d",&a) ;
            sum+=a;
        }
        break;
        case 2:
        {
            int a;
            printf("Enter your widrow money= ");
            scanf("%d",&a);
            if(sum>=a)
            {
                sum-=a;
            }
            else printf("Inseiffince balance \n");
        }
        break;
        case 3:
        {
           printf("Total balance = %d\n",sum);
        }
        break;
        }
    }



    return 0;
}
