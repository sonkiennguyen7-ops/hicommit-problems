#include <stdio.h>

int isPrime(int x);
void printPrimes(int n);

int main()
{
    int n;

    scanf("%d", &n);

    printPrimes(n);

    return 0;
}

int isPrime(int x)
{
    int i;
    int souoc = 0;

    if (x < 2)
    {
        return 0;
    }

    for (i = 1; i <= x; i++)
    {
        if (x % i == 0)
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

void printPrimes(int n)
{
    int i;
    int cacsnt = 0;

    for (i = 2; i <= n; i++)
    {
        if (isPrime(i) == 1)
        {
            if (cacsnt == 1)
            {
                printf(" ");
            }

            printf("%d", i);
            cacsnt = 1;
        }
    }

    if (cacsnt == 0)
    {
        printf("0");
    }
}