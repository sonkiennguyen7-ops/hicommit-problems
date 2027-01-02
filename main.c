#include <stdio.h>

int ktrasnt(int n);
void insnt(int n);

int main()
{
    int n;

    scanf("%d", &n);

    insnt(n);

    return 0;
}

int ktrasnt(int n)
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

void insnt(int n)
{
    int i;
    int cacsnt = 0;

    for (i = 2; i <= n; i++)
    {
        if (ktrasnt(i) == 1)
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