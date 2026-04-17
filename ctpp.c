#include<stdio.h>
int main()
{
    int n, a = 0, b = 1, c;
    scanf("%d", &n);

    printf("%4d", a);  // First term

    for (int i = 2; i <= n; i++)
    {
        printf("%4d", b);
        c = a + b;
        a = b;
        b = c;
    }

    printf("\n");
    return 0;
}
