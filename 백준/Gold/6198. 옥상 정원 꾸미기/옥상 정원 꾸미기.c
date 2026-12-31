#include <stdio.h>
typedef long long int ll;

int main()
{
    ll n, b, stack[80000], idx = 0, s = 0;
    scanf("%lld", &n);
    while (n-- > 0)
    {
        scanf("%lld", &b);
        while (idx > 0 && stack[idx - 1] <= b)
            idx--;
        s += idx;
        stack[idx++] = b;
    }
    printf("%lld\n", s);
    return 0;
}