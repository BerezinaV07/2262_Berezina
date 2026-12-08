#Python 6

##Exersize 1
```
n=int(input())
h=list(map(int, input().split()))
for i in range(n):
	if h[i]>=270:
		print(f"Crash {i+1}")
		break
else:
	print("No crash")
```

##Exersize 2
```
n=int(input())
names=[input() for j in range(n)]

res=[]
for i in range(1, n-1):
	if names[i-1]==names[i+1]:
		res.append(str(i+1))

if res:
	print(" ".join(res))
else:
	print(-1)
```

##Exersize 3
```
n=int(input())
a=list(map(int, input().split()))

max_val=a[0]
cnt=1
res=[str(max_val), str(cnt)]

for i in range(1, n):
	if a[i]>max_val:
		max_val=a[i]
		cnt=1
	elif a[i]==max_val:
		cnt+=1
	res.append(str(max_val))
	res.append(str(cnt))

print(" ".join(res))
```

##Exersize 4 
```
n=int(input())
a=list(map(int, input().split()))

path=[]
visit=set()
cur=1
while cur!=0 and cur not in visit:
	visit.add(cur)
	path.append(cur)
	cur=a[cur - 1]

res=path+path[-2::-1]
print(" ".join(map(str, res)))
```

##Exersize 5
```
board=[input() for j in range(8)]            
board=board[::-1]

white=0
black=0

for r in range(8):
	for c in range(8):
		if board[r][c]=='w':
			if r+1<8 and board[r+1][c]=='.':
				white+=1                    
				if r==1 and board[r+2][c]=='.':
					white+=1
			for dc in (-1, 1):
				nc=c+dc
				if 0<=nc<8 and r+1<8 and board[r+1][nc]=='b':
					white+=1
		elif board[r][c]=='b':
			if r-1>=0 and board[r-1][c]=='.':
				black+=1
				if r==6 and board[r-2][c]=='.':
					black+=1
			for dc in (-1, 1):
				nc=c+dc
				if 0<=nc<8 and r-1>=0 and board[r-1][nc]=='w':
					black+=1

print(white, black)
```