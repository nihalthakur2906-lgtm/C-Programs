// 1 
// A B 
// 1 2 3  
// A B C D 
// 1 2 3 4 5 
#include <stdio.h>
int main()
{
    int m;
    printf("Enter the rows:");
    scanf("%d", &m);
    for (int i = 1; i <= m; i++)
    {
        for (int j = 1; j <= i; j = j + 1)
        {
            if (i % 2 != 0)
            {
                printf("%d", j);
            }
            if (i % 2 == 0)
            {
                printf("%c", j + 64);
            }
            printf(" %c", j);
        }
        printf("\n");
    }

    return 0;
}