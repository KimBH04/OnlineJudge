from collections import deque

n, m = map(int, input().split())
v = [[*map(int, input().split())] for _ in range(n)]
d = [(0, 1), (1, 0), (0, -1), (-1, 0)]
C = 0
for i in range(n):
  for j in range(m):
    if v[i][j]:
      continue
    C += 1
    v[i][j] = 1
    q = deque([(i, j)])
    while q:
      e = q.popleft()
      for r, c in d:
        r, c = (e[0] + r) % n, (e[1] + c) % m
        if v[r][c]:
          continue
        v[r][c] = 1
        q.append((r, c))
print(C)