from queue import PriorityQueue

n, m = map(int, input().split())
corns = [[*map(int, input().split())] for _ in range(n)]
k = int(input())

pq = PriorityQueue()
v = [[0] * m for _ in range(n)]
for i in range(n):
    for j in range(m):
        if i == 0 or i == n - 1 or j == 0 or j == m - 1:
            pq.put((-corns[i][j], i, j))
            v[i][j] = 1

while k > 0 and not pq.empty():
    k -= 1
    _, r, c = pq.get()
    print(r + 1, c + 1)
    for dr, dc in [(0, 1), (0, -1), (1, 0), (-1, 0)]:
        dr += r
        dc += c
        if not (0 <= dr < n) or not (0 <= dc < m) or v[dr][dc]:
            continue

        pq.put((-corns[dr][dc], dr, dc))
        v[dr][dc] = 1