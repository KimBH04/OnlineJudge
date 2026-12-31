dp=[0,1,2]
for i in range(2,int(input())):
 dp.append((dp[i]+dp[i-1])%10)
print(dp[-1])