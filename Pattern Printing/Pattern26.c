// *********** 
// ***** *****
// ****   ****
// ***     ***
// **       **
// *         *
#include <stdio.h>
int main()
{
    int m;
    printf("Enter number of Rows.");
    scanf("%d", &m);
    int nst = m, nsp = 1, n = m - 1;
    for (int i = 1; i <= 2 * m + 1; i++)
    {
        printf("*");
    }
    printf("\n");
    for (int i = 1; i <= m; i++)
    {
        for (int j = 1; j <= nst; j++)
        {
            printf("*");
        }
        for (int k = 1; k <= nsp; k++)
        {
            printf(" ");
        }
        for (int j = 1; j <= nst; j++)
        {
            printf("*");
        }
        nst--;
        nsp+=2;
        printf("\n");
    }
    return 0;
}
