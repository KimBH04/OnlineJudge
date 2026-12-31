#include <stdio.h>
#include <stdlib.h>
#define M 1000000007

typedef long long int ll;

ll pow_mod(ll n, ll p)
{
    ll r = 1;
    while (p > 0)
    {
        if (p & 1)
        {
            r *= n;
            r %= M;
        }

        n *= n;
        n %= M;
        p >>= 1;
    }

    return r;
}

int main()
{
    ll *f = (ll*)malloc(sizeof(ll) * 4000001);
    f[0] = 1;
    for (int i = 1; i <= 4000000; i++)
        f[i] = f[i - 1] * i % M;

    int m;
    scanf("%d", &m);
    while (m --> 0)
    {
        int n, k;
        scanf("%d%d", &n, &k);
        printf("%lld\n", f[n] * pow_mod(f[k] * f[n - k] % M, M - 2) % M);
    }

    free(f);
    return 0;
}