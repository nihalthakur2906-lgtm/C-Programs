// ABCD
// ABCD
// ABCD
// ABCD 
// ABCD
#include <stdio.h>
int main()
{
    int m;
    printf("Enter the rows:");
    scanf("%d", &m);
    for (int i = 1; i <= m; i++)
    {
        for (int j = 65; j <= 68; j = j + 1)
        {
            printf("%c", j);
        }
        printf("\n");
    }

    return 0;
}