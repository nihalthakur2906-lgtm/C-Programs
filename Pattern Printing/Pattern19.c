//     A
//    AB
//   ABC
//  ABCD
// ABCDE
#include <stdio.h>
int main()
{
    int m;
    printf("Enter number of Rows:");
    scanf("%d", &m);
    for (int i = 1; i <= m; i++)
    {
        for (int j = 1; j <= m - i; j++)
        {
            printf(" ");
        }
         
    }
    return 0;
}