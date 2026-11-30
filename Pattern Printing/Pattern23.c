//     1
//    121
//   12321
//  1234321
// 123454321
#include <stdio.h> 
int main()
{
    int m;
    printf("Enter number of Rows.");
    scanf("%d", &m);
    for (int i = 1; i <= m; i++)
    {
        for (int l = 1; l <= m - i; l++)
        {
            printf(" ");
        }
        for (int j = 1; j <= i; j++)
        {
            printf("%d", j);
        }
        for (int k = i - 1; k >= 1; k--)
        {
            printf("%d", k);
        }
         printf("\n");
    }
    return 0;
}