// 1234567891011
// 12345 7891011
// 1234   891011
// 123     91011 
// 12       1011
// 1          11
#include <stdio.h>
int main()
{
    int m;
    printf("Enter number of Rows.");
    scanf("%d", &m);
    int nst = m, nsp = 1,a=1;
    for (int i = 1; i <= 2 * m + 1; i++)
    {
        printf("%d",i);
    }
    printf("\n");
    for (int i = 1; i <= m; i++)
    {int a=1;
        for (int j = 1; j <= nst; j++)
        {
            printf("%d",a);
            a++;
        }
        for (int k = 1; k <= nsp; k++)
        {
            printf(" ");
            a++;
        }
        for (int j = 1; j <= nst; j++)
        {
            printf("%d",a);
            a++;
        }
        nst--;
        nsp+=2;
        printf("\n");
    }
    return 0;
}
