#include <stdio.h>
#include <stdlib.h>

typedef long long int ll;

void update(ll *tree, int node, int left, int right, int idx, ll val)
{
    if (left > idx || right <= idx)
    {
        return;
    }

    if (left + 1 == right)
    {
        tree[node] = val;
        return;
    }

    int mid = (left + right) >> 1;
    update(tree, node * 2, left, mid, idx, val);
    update(tree, node * 2 + 1, mid, right, idx, val);

    tree[node] = tree[node * 2] + tree[node * 2 + 1];
}

ll query(ll *tree, int node, int left, int right, int start, int end)
{
    if (left >= end || right <= start)
    {
        return 0;
    }

    if (left >= start && right <= end)
    {
        return tree[node];
    }

    int mid = (left + right) >> 1;
    return query(tree, node * 2, left, mid, start, end) +
           query(tree, node * 2 + 1, mid, right, start, end);
}

int main()
{
    int n, m;
    scanf("%d%d", &n, &m);
    ll *tree = (ll*)calloc(n << 3, sizeof(ll));
    while (m-- > 0)
    {
        int c, i, j;
        scanf("%d%d%d", &c, &i, &j);
        if (c)
        {
            update(tree, 1, 0, n, i - 1, j);
        }
        else
        {
            if (i > j)
            {
                int temp = i;
                i = j;
                j = temp;
            }
            printf("%lld\n", query(tree, 1, 0, n, i - 1, j));
        }
    }
    free(tree);
    return 0;
}