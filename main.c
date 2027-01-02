#include <stdio.h>

int isprime(int n);
void printprimes(int n);

int main()
{
    int n;

    scanf("%d", &n);

    printprimes(n);

    return 0;
}

int isprime(int n)
{
    int i;
    int souoc = 0;

    if (n < 2)
    {
        return 0;
    }

    for (i = 1; i <= n; i++)
    {
        if (n % i == 0)
        {
            souoc++;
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

void printprimes(int n)
{
    int i;
    int cacsnt = 0;

    for (i = 2; i <= n; i++)
    {
        if (isprime(i) == 1)
        {
            printf("%d ", i);
            cacsnt = 1;
        }
    }

    if (cacsnt == 0)
    {
        printf("0");
    }
}