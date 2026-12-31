#include <stdio.h>
#include <stdlib.h>

static inline int min(int a, int b)
{
    return a < b ? a : b;
}

void init(int *tree, int *arr, int node, int left, int right)
{
    if (left + 1 == right)
    {
        tree[node] = arr[left];
        return;
    }

    int mid = (left + right) >> 1;
    init(tree, arr, node * 2, left, mid);
    init(tree, arr, node * 2 + 1, mid, right);

    tree[node] = min(tree[node * 2], tree[node * 2 + 1]);
}

void update(int *tree, int node, int left, int right, int idx, int val)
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

    tree[node] = min(tree[node * 2], tree[node * 2 + 1]);
}

int query(int *tree, int node, int left, int right, int start, int end)
{
    if (left >= end || right <= start)
    {
        return 0x7fffffff;
    }

    if (left >= start && right <= end)
    {
        return tree[node];
    }

    int mid = (left + right) >> 1;
    return min(
        query(tree, node * 2, left, mid, start, end),
        query(tree, node * 2 + 1, mid, right, start, end)
    );
}

int main()
{
    int n, m;
    scanf("%d", &n);
    int *arr = (int*)malloc(sizeof(int) * n),
        *tree = (int*)malloc(sizeof(int) * (n << 3));
    for (int i = 0; i < n; i++)
        scanf("%d", arr + i);
    init(tree, arr, 1, 0, n);
    scanf("%d", &m);
    while (m-- > 0)
    {
        int a, b, c;
        scanf("%d%d%d", &a, &b, &c);
        if (a == 1)
            update(tree, 1, 0, n, b - 1, c);
        else
            printf("%d\n", query(tree, 1, 0, n, b - 1, c));
    }
    free(arr);
    free(tree);
    return 0;
}