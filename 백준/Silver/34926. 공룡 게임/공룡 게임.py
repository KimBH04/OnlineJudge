from collections import deque

n, k = map(int, input().split())
m = input()

def search():
    v = [0] * n
    q = deque([0])
    while q:
        p = q.popleft()
        if p == n - 1:
            return "YES"
        for i in [p + 1, p + k]:
            if i >= n or m[i] == '#' or v[i]:
                continue
            v[i] = 1
            q.append(i)
    return "NO"

print(search())