from collections import deque

n, m = map(int, input().split())
f = []
for i in range(n):
  c = input().split()
  f += [[tuple(c[k:k + 3]) for k in range(0, m * 3, 3)]]

v = [[0] * m for _ in range(n)]
dirs = [(-1, -1), (-1, 0), (-1, 1), (0, -1), (0, 1), (1, -1), (1, 0), (1, 1)]
cnt = 0
for i in range(n):
  for j in range(m):
    if v[i][j]:
      continue

    cnt += 1
    queue = deque([(i, j)])
    while queue:
      r, c = queue.popleft()
      for dr, dc in dirs:
        dr += r
        dc += c
        if not (0 <= dr < n) or not (0 <= dc < m) or \
           f[r][c] != f[dr][dc] or v[dr][dc]:
          continue

        v[dr][dc] = 1
        queue.append((dr, dc))
print(cnt)