#include <stdio.h>
int main()
{
    int n;
    float a = 100000;
    printf("Enter n upto which you want this G.P.:");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++)
    {
        a = a * 0.5;
        printf("%.2f,", a);
    }
}