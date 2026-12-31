#include <stdio.h>

int main()
{
    int n, q, t, x, d[200001] = {0}, c = 0, m = 0;
    scanf("%d%d", &n, &q);
    while (q--)
    {
        scanf("%d%d", &t, &x);
        if (t)
        {
            d[x] |= t;
            if (d[x] == 0b11)
            {
                d[x] = 0b111;
                c++;
            }
        }
        else
        {
            if (d[x] == 0b111)
                c--;
            d[x] = 0;
        }

        if (m < c)
            m = c;
    }
    printf("%d\n", m);
    return 0;
}