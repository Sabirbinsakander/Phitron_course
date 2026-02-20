t = int(input())
for _ in range(t):
    n = int(input())
    a = list(map(int, input().split()))
    mod = (n+1)
    rem = a[0] % mod
    possible = all(x % mod == rem for x in a)
    print("YES" if possible else "NO")
