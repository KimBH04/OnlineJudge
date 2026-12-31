n=int(input())
for i in range(n):print(' '*(n*2-i-1)+'*'+' '*n+'*'+' '*(i*2+1)+'*'+' '*(n-i-1))
for i in range(n):print(' '*(n-i-1)+'*'+' '*(n+i*2+1)+'*'+' '*((n-i)*2-1)+'*'+' '*i)