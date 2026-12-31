n = int(input())
a = [*map(int, input().split())]
s = 0
r = 0
for i in range(n - 1):
    s += a[i]
    r += s * a[i + 1]
print(r)