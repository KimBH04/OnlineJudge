def init(tree: list[int], arr: list[int], node: int, left: int, right: int):
    if left + 1 == right:
        tree[node] = arr[left]
        return

    mid = (left + right) >> 1
    init(tree, arr, node * 2, left, mid)
    init(tree, arr, node * 2 + 1, mid, right)
    tree[node] = tree[node * 2] + tree[node * 2 + 1]

def update(tree: list[int], node: int, left: int, right: int, idx: int, val: int):
    if left > idx or right <= idx:
        return

    if left + 1 == right:
        tree[node] = val
        return

    mid = (left + right) >> 1
    update(tree, node * 2, left, mid, idx, val)
    update(tree, node * 2 + 1, mid, right, idx, val)
    tree[node] = tree[node * 2] + tree[node * 2 + 1]

def query(tree: list[int], node: int, left: int, right: int, start: int, end: int) -> int:
    if left >= end or right <= start:
        return 0

    if left >= start and right <= end:
        return tree[node]

    mid = (left + right) >> 1
    return\
        query(tree, node * 2, left, mid, start, end) +\
        query(tree, node * 2 + 1, mid, right, start, end)

n, q = map(int, input().split())
arr = [*map(int, input().split())]

tree = [0] * (n << 3)
init(tree, arr, 1, 0, n)

while q > 0:
    x, y, a, b = map(int, input().split())
    print(query(tree, 1, 0, n, min(x, y) - 1, max(x, y)))
    update(tree, 1, 0, n, a - 1, b)
    q -= 1