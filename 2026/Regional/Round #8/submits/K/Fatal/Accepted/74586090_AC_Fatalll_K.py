t = int(input())
 
for _ in range(t):
    n, x = map(int, input().split())
    arr = list(map(int, input().split()))
 
    if n == x:
        print(0)
    else:
        res = arr[x]
        for i in range(x, n):
            res |= arr[i]
        print(res)