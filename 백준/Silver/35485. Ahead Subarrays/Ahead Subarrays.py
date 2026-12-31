n, k = map(int, input().split())
a = [0]
b = [0]
for s in input().split(): a += [a[-1] + int(s)]
for s in input().split(): b += [b[-1] + int(s)]
m = [a[k] - a[0]]
for i in range(1, n - k): m += [max(m[-1], a[i + k] - a[i])]
print(max(m[i - 1] + b[i + k] - b[i] for i in range(1, n - k + 1)))