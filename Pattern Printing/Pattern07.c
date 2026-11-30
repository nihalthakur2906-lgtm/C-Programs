// 12345
// 1234
// 123
// 12
// 1 
#include <stdio.h>
int main()
{
    int m;
    printf("Enter the rows:");
    scanf("%d", &m);
    for (int i = m; i >=1; i--)
    {
        for (int j = 1; j <=i; j++)
        {
            printf("%d", j);
        }
        printf("\n");
    }

    return 0;
}