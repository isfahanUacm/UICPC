n, k = map(int, input().split())
arr = list(map(int, input().split()))

if k == 1:
    print(*arr[k // 2 + k % 2:])
else:
    print(*arr[k // 2 + k % 2: -(k // 2)])