n,m,a,k=map(int,input().split())
b=a-k
print(min(n,b+1),(b-1)//m+2)