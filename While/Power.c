#include <stdio.h>
int main()
{
    int n, x, i = 1, m = 1;
    printf("Enter base:");
    scanf("%d", &x);
    printf("Enter power:");
    scanf("%d", &n);
    while (i <= n)
    {
        m = m * x;
        i++;
        printf("%d raised to power %d is %d\n", x, i - 1, m);
    }
}