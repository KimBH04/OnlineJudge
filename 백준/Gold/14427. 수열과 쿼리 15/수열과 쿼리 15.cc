#include <iostream>
#include <utility>

using std::pair;

void init(pair<int, int> *tree, int *arr, int node, int left, int right)
{
    if (left + 1 == right)
    {
        tree[node] = { arr[left], left };
        return;
    }

    int mid = (left + right) >> 1;
    init(tree, arr, node * 2, left, mid);
    init(tree, arr, node * 2 + 1, mid, right);
    tree[node] = std::min(
        tree[node * 2],
        tree[node * 2 + 1]
    );
}

void update(pair<int, int> *tree, int node, int left, int right, int idx, int val)
{
    if (left > idx || right <= idx)
    {
        return;
    }

    if (left + 1 == right)
    {
        tree[node] = { val, idx };
        return;
    }

    int mid = (left + right) >> 1;
    update(tree, node * 2, left, mid, idx, val);
    update(tree, node * 2 + 1, mid, right, idx, val);
    tree[node] = std::min(
        tree[node * 2],
        tree[node * 2 + 1]
    );
}

int main()
{
    std::cin.tie(nullptr);
    std::cout.tie(nullptr);
    std::ios::sync_with_stdio(0);

    int n, m, q, i, v;
    std::cin >> n;
    int *arr = new int[n];
    pair<int, int> *tree = new pair<int, int>[n << 3];

    for (i = 0; i < n; i++)
    {
        std::cin >> arr[i];
    }
    init(tree, arr, 1, 0, n);

    std::cin >> m;
    while (m-- > 0)
    {
        std::cin >> q;
        if (q == 1)
        {
            std::cin >> i >> v;
            update(tree, 1, 0, n, i - 1, v);
        }
        else
        {
            std::cout << tree[1].second + 1 << '\n';
        }
    }

    delete[] arr;
    delete[] tree;
    return 0;
}