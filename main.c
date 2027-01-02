#include <stdio.h>
int  ktrasnt (int n);
void insnt(int n);
int main() 
{
  int n;
  scanf("%d",&n);
  insnt(n);
  return 0;
}
int  ktrasnt (int n)
{
  int i;
  int j;
  int souoc=0;
  if(n<2)
  {
    return 0;
  }
  
  for(i=2;i<=n;i++)
    {
      for(j=1;j<=i;j++)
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
void insnt(int n)
{
  int i;
  int insnt=0;
  for(i=0;i<=n;i++)
    {
      if (ktrasnt(i)==1)
      {
        printf("%d",i);
        insnt=1;
      }
      if (ktrasnt(i)==0)
      {
        printf("0");
      }
    }
}