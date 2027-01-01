#include <stdio.h>

int max2(int a, int b);
void max3(int a, int b, int c);

int main(void)
{
    int a, b, c;

    scanf("%d %d %d", &a, &b, &c);
    max3(a, b, c);

    return 0;
}
int max2(int a, int b)
{
    if (a > b)
    {
        return a;
    }
    else
    {
        return b;
    }
}
void max3(int a, int b, int c)
{
    int max = max2(a, b);

    if (c > max)
        max = c;

    printf("%d\n", max);
}