#include <stdio.h>

typedef long long int ll;
int cnt = 0, n;

ll back_tracking(int *num, int depth, int len)
{
    if (depth == -1)
    {
        if (cnt++ < n)
            return -1;
        
        ll res = 0, dec = 1;
        for (int i = 0; i < len; i++)
        {
            res += num[i] * dec;
            dec *= 10;
        }
        return res;
    }

    for (int i = 0; i < 10; i++)
    {
        if (num[depth + 1] <= i)
            return -1;
        
        num[depth] = i;
        ll res = back_tracking(num, depth - 1, len);
        if (res != -1)
            return res;
    }

    return -1;
}

int main()
{
    ll res = -1;
    scanf("%d", &n);
    for (int i = 1; i <= 10; i++)
    {
        int num[11] = {0};
        num[i] = 10;
        
        res = back_tracking(num, i - 1, i);
        if (res != -1)
            break;
    }
    printf("%lld\n", res);
    return 0;
}