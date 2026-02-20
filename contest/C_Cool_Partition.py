t = int(input())
for _ in range(t):
    n = int(input())
    a = list(map(int, input().split()))
    last = {}
    for i in range(n):
        last[a[i]] = i

    count, max_last = 0, -1
    for i in range(n):
        max_last = max(max_last, last[a[i]])
        if i == max_last:
            count += 1
    print(count)
