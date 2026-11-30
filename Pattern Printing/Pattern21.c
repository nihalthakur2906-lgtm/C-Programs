//     1
//    123
//   12345
//  1234567
// 123456789
#include <stdio.h>
int main()
{
    int m, nst = 1;
    printf("Enter number of Rows."); 
    scanf("%d", &m);
    for (int i = 1; i <= m; i++)
    {
        for (int j = 1; j <= m - i; j++)
        {
            printf(" ");
        }
        for (int k = 1; k <= nst; k++)

        {
            printf("%d", k);
        }
        nst = nst + 2;
        printf("\n");
    }
    return 0;
}