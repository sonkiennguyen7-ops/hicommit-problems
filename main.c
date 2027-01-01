#include <stdio.h>
int max2(int a, int b);
void max3(int a, int b, int c);
int main() 
{
  int a, b, c;
  scanf("%d %d %d",&a, &b, &c);
  max3(a,b,c);
  return 0;
}
int max2(int a, int b)
{
  int max = 0;
  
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
  	max = a;
    return max;
  }
}
void max3(int a, int b, int c)
{
  int max;
  
  if (max>c)
  {
    
    printf("%d", max);
  }
  else if(max2<c)
  {
    max = c;
    printf("%d", max);
  }
  else 
  {
    printf("%d",c);
  }
}