import math

t = int(input())

for _ in range(t):
    n = int(input())
    if n == 2:
        print(2)
        print("1 2")
    elif n == 3:
        print(3)
        print("1 2 4")
    else:
        print(n)
        last = 1
        for num in range(1, n):
            print(num, end=" ")
            last = math.lcm(last, num)
        print(last)