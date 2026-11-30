// 1
// 13
// 135 
// 1357
// 13579
#include <stdio.h>
int main()
{
    int m;
    printf("Enter the rows:");
    scanf("%d", &m);
    for (int i = 1; i <= m; i++)
    {
        for (int j = 1; j <= 2 * i - 1; j = j + 2)
        {
            printf("%d", j);
        }
        printf("\n");
    }

    return 0;
}