#include <stdio.h>
int main()
{
   int i = 1, a, b, c;
   while (i < 1000)
   {
      a = i % 10;
      b = (i / 10) % 10;
      c = i / 100;
      if ((a * a * a) + (b * b * b) + (c * c * c) == i)
      {
         printf("Armstrong %d\n", i);
      }
      i++;
   }
}