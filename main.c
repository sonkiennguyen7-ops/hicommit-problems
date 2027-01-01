#include <stdio.h>

unsigned int tong(unsigned int n); 
int main() {
    unsigned int a, b;

    scanf("%u %u", &a, &b);

    printf("%u %u", tong(a), tong(b));

    return 0;
}
unsigned int tong(unsigned int n)
{
    unsigned int s = 0;

    while (n > 0) {
        s=s + n % 10;
        n=n / 10;
    }

    return s;
}
