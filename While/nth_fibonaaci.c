#include <stdio.h>
int main()
{
    int sum = 1, n;
    printf("Enter the nth term which you want to print.");
    scanf("%d", &n);
    int a = 1, b = 1;
    printf("The 1st fibonaaci term is 1.\n");
    printf("The 2nd fibonaaci term is 1.\n");
    for (int i = 1; i <= n - 2; i++)
    {
        sum = a + b;
        a = b;
        b = sum;
        printf("The %dth fibonaaci term is %d \n", i + 2, sum);
    }
}