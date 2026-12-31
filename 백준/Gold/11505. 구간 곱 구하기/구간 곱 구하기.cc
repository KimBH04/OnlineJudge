#include <iostream>
#define MOD 1000000007LL

void init(long long *tree, long long *arr, int node, int left, int right)
{
    if (left + 1 == right)
    {
        tree[node] = arr[left];
        return;
    }

    int mid = (left + right) >> 1;
    init(tree, arr, node * 2, left, mid);
    init(tree, arr, node * 2 + 1, mid, right);

    tree[node] = tree[node * 2] * tree[node * 2 + 1] % MOD;
}

void update(long long *tree, int node, int left, int right, int idx, long long val)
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

    tree[node] = tree[node * 2] * tree[node * 2 + 1] % MOD;
}

long long query(long long *tree, int node, int left, int right, int start, int end)
{
    if (left >= end || right <= start)
    {
        return 1LL;
    }

    if (left >= start && right <= end)
    {
        return tree[node];
    }

    int mid = (left + right) >> 1;
    long long a = query(tree, node * 2, left, mid, start, end);
    long long b = query(tree, node * 2 + 1, mid, right, start, end);

    return a * b % MOD;
}

int main()
{
    int n, m, k;
    std::cin >> n >> m >> k;
    
    long long *arr = new long long[n], *tree = new long long[n << 3];
    for (int i = 0; i < n; i++)
    {
        std::cin >> arr[i];
    }

    init(tree, arr, 1, 0, n);
    for (int i = 0; i < m + k; i++)
    {
        int a, b, c;
        std::cin >> a >> b >> c;
        if (a == 1)
        {
            update(tree, 1, 0, n, b - 1, c);
        }
        else
        {
            std::cout << query(tree, 1, 0, n, b - 1, c) << std::endl;
        }
    }

    delete[] arr, tree;
    return 0;
}