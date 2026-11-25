#include <stdio.h>
int main()
{
    int sum = 1, n;
    printf("Enter the nth term which you want to print.");
    scanf("%d", &n);
    int a = 1, b = 1;
    for (int i = 1; i <= n - 2; i++)
    {
        sum = a + b;
        a = b;
        b = sum;
    }
    printf("The %dth fibonaaci term is %d ", n, sum);
}