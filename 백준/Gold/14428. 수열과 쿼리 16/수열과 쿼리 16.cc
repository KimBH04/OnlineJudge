#include <iostream>
#include <utility>

using std::pair;

// pair<val, idx>

void init(pair<int, int> *tree, pair<int, int> *arr, int node, int left, int right)
{
    if (left + 1 == right)
    {
        tree[node] = arr[left];
        return;
    }

    int mid = (left + right) >> 1;
    init(tree, arr, node * 2, left, mid);
    init(tree, arr, node * 2 + 1, mid, right);

    tree[node] = std::min(tree[node * 2], tree[node * 2 + 1]);
}

void update(pair<int, int> *tree, int node, int left, int right, int val, int idx)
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
    update(tree, node * 2, left, mid, val, idx);
    update(tree, node * 2 + 1, mid, right, val, idx);

    tree[node] = std::min(tree[node * 2], tree[node * 2 + 1]);
}

pair<int, int> query(pair<int, int> *tree, int node, int left, int right, int start, int end)
{
    if (left >= end || right <= start)
    {
        return { __INT32_MAX__, __INT32_MAX__ };
    }

    if (left >= start && right <= end)
    {
        return tree[node];
    }

    int mid = (left + right) >> 1;
    return std::min(
        query(tree, node * 2, left, mid, start, end),
        query(tree, node * 2 + 1, mid, right, start, end)
    );
}

int main()
{
    std::cin.tie(nullptr);
    std::cout.tie(nullptr);
    std::ios_base::sync_with_stdio(0);

    int n;
    std::cin >> n;
    auto *arr = new pair<int, int>[n];
    auto *tree = new pair<int, int>[n << 3]{};
    for (int i = 0; i < n; i++)
    {
        std::cin >> arr[i].first;
        arr[i].second = i;
    }
    init(tree, arr, 1, 0, n);
    int m;
    std::cin >> m;
    while (m-- > 0)
    {
        int c, i, j;
        std::cin >> c >> i >> j;
        if (c == 1)
        {
            update(tree, 1, 0, n, j, i - 1);
        }
        else
        {
            std::cout << query(tree, 1, 0, n, i - 1, j).second + 1 << '\n';
        }
    }
    delete[] arr, tree;
    return 0;
}