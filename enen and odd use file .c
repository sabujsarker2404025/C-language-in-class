#include<stdio.h>
int main()
{
    FILE   *f1,*f2,*f3;
    int number,i;
    printf("Contents of DATA file\n\n");
    f1=fopen("Data","w");
    for(int i=1; i<=30; i++)
    {
        scanf("%d",&number);
        if(number==-1) break;
        putw(number,f1);
    }
    fclose(f1);
    f1=fopen("Data","r");
    f2=fopen("Odd","w");
    f3=fopen("Even","w");
    while((number=getw(f1))!=EOF)
    {
        if(number%2==0) putw(number,f3);
        else putw(number,f2);
    }
    fclose(f1);
    fclose(f2);
    fclose(f3);

    f2=fopen("Odd","r");
    f3=fopen("Even","r");
    printf("\n \n print Odd number \n \n");
    while((number=getw(f2))!=EOF)  printf("%4d",number);
    printf("\n \n print Even number \n \n");
    while((number=getw(f3))!=EOF)  printf("%4d",number);
    fclose(f2);
    fclose(f3);

}

