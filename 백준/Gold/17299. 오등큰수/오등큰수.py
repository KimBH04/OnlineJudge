n = int(input())
a = [*map(int, input().split())]
f = {}
for i in a: f[i] = f[i] + 1 if i in f else 1

s = []
r = [-1] * n
for i in range(n)[::-1]:
    while s:
        if f[s[-1]] <= f[a[i]]: s.pop()
        else: break
    if s: r[i] = s[-1]
    s.append(a[i])
print(' '.join(str(i) for i in r))