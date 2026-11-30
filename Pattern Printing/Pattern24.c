//   *
//  ***
// ***** 
//  ***
//   *
#include <stdio.h>
int main()
{
    int m;

    printf("Enter number of Rows.");
    scanf("%d", &m);
    int nst = 1, nsp = (m / 2), ml = (m / 2) + 1;

    for (int i = 1; i <= m; i++)
    {
        for (int j = 1; j <= nsp; j++)
        {
            printf(" ");
        }
        for (int k = 1; k <= nst; k++)
        {
            printf("*");
        }
        if (i < ml)
        {
            nsp--;
            nst = nst + 2;
        }
        else
        {
            nsp++;
            nst = nst - 2;
        }
        printf("\n");
    }
    return 0;
}
