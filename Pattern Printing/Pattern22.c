//     A
//    ABC
//   ABCDE
//  ABCDEFG
// ABCDEFGHI
#include <stdio.h>
int main()
{
    int m, nst = 65;
    printf("Enter number of Rows.");
    scanf("%d", &m);
    for (int i = 1; i <= m; i++)
    {
        for (int j = 1; j <= m - i; j++)
        {
            printf(" "); 
        }
        for (int k = 65; k <= nst; k++)

        {
            printf("%c", k);
        }
        nst = nst + 2;
        printf("\n");
    }
    return 0;
}