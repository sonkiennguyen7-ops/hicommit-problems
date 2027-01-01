#include <stdio.h>
unsigned int tong (int n);
int main() 
{
  unsigned int a, b;
  scanf("%d %d", &a ,&b);
  printf("%d %d", tong(a) , tong(b));
  return 0;
}
unsigned int tong (int n)
{
  int n;
  int s=0;
  while (n>0)
    {
      s=s+(n%10);
      n=n/10;
    }
}