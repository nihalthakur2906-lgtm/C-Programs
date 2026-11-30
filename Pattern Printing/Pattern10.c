// A
// AB
// ABC
// ABCD
// ABCDE
#include <stdio.h> 
int main()
{
    int m;
    printf("Enter the rows:");
    scanf("%d", &m);
    for (int i = 65; i <= 69; i++)
    {
        for (int j = 65; j <= i; j++)
        {
            printf("%c", j);
        }
        printf("\n");
    }

    return 0;
}