from collections import deque

n = int(input())
bridge = [0] + [*map(int, input().split())]
a, b = map(int, input().split())

v = [0] * len(bridge)
v[a] = 1
q = deque([a])
cnt = 0
while q:
    qlen = len(q)
    while qlen:
        current = q.popleft()
        if current == b:
            print(cnt)
            quit()

        for i in range(current + bridge[current], n + 1, bridge[current]):
            if v[i]:
                continue
            q.append(i)
            v[i] = 1
        for i in range(current - bridge[current], 0, -bridge[current]):
            if v[i]:
                continue
            q.append(i)
            v[i] = 1

        qlen -= 1
    cnt += 1

print(-1)