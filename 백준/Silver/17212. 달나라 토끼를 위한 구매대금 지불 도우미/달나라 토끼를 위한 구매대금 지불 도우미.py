n = int(input())
dp = [0]
for i in range(n):
    dp.append(min(dp[i - j] for j in [0, 1, 4, 6] if i - j >= 0) + 1)
print(dp[-1])