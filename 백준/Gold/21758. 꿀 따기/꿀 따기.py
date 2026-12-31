n = int(input())
b = [0] + [*map(int, input().split())]
s = [0]
for i in range(n):
    s += [s[-1] + b[i + 1]]
m = 0
for i in range(2, n):
    m = max(
        m,
        s[-1] - s[1] - b[i] + s[-1] - s[i],     # 벌 벌 통
        s[-2] - s[0] - b[i] + s[i - 1] - s[0],  # 통 벌 벌
        s[i] - s[1] + s[-2] - s[i - 1]          # 벌 통 벌
    )
print(m)