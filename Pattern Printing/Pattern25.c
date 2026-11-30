//     *****
//    *****
//   *****
//  *****
// *****
#include <stdio.h>
int main()
{
    int m;
    printf("Enter number of Rows.");
    scanf("%d", &m);
    int nst = m, nsp = m - 1;
    for (int i = 1; i <= m; i++)
    {
        for (int j = nsp; j >= i; j--)
        {
            printf(" ");
        }
        for (int k = 1; k <= nst; k++)
        {
            printf("*");
        }
        printf("\n");
    }
    return 0; 
}