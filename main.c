#include <stdio.h>
#include <stdlib.h>

int gcd(int m, int x);

int main(void)
{
    const int m = 9966990;
    int x = 0;

    if (scanf("%d", &x) != 1)
    {
        return 0;
    }

    if (x > m)
    {
        printf("NG");
        return 0;
    }

    int ans = gcd(m, x);
    printf("%d", ans);
    return 0;
}

int gcd(int m, int x)
{
    int a = m;
    int b = x;
    int r;

    for (; b != 0;)
    {
        r = a % b;
        a = b;
        b = r;
    }

    return abs(a);
}