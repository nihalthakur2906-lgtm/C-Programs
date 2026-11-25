#include <stdio.h>
int main()
{
    int a = 65;
    char ch;
    while (a < 91)
    {
        printf("%d ", a);
        ch = (char)a;
        printf("%c \n", ch);
        a++;
    }
}