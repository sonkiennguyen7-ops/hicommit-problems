#include <stdio.h>
int  ktrasnt (int n);
int main() 
{
  int n;
  ktrasnt(n);
  return 0;
}
int  ktrasnt (int n)
{
  int i;
  int j;
  int souoc=0;
  scanf("%d",&n);
  for(i=2;i<=n;i++)
    {
      for(j=1;j<=i;J++)
        {
          if(n%i==0)
          {
            souoc++;
          }
        }
    }
  if (souoc == 2)
  {
    return 1;
  }
  else
  {
    return 0;
  }
}