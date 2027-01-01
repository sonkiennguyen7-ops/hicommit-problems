#include <stdio.h>
int max2(int a, int b);
int max3(int a, int b, int c);
int main() 
{
  max2(a,b);
  max3(a,b,c);
  return 0;
}
int max2(int a, int b)
{
  int max = 0;
  scanf("%d %d", &a, &b);
  if(a > b)
  {
    max = a;
    return max;
  }
  else if (a<b)
  {
    max = b;
    return max;
  }
  else
  {
    return a;
  }
}
int max3(int a, int b, int c)
{
  int max=max2();
  scanf("%d", &c);
  if (max2>c)
  {
    max = max2;
    return max;
  }
  else if(max2<c)
  {
    max = c;
    return max;
  }
  else 
  {
    return c;
  }
}