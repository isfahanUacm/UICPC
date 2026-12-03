n, k = map(int, input().split())
arr = list(map(int, input().split()))

if k == 1:
    print(*reversed(arr[1:]))
else:
    arr = arr[k // 2 + k % 2: -(k // 2)]
    if k % 2 == 0:
        print(*arr)
    else:
        print(*reversed(arr))