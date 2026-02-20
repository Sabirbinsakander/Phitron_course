t = int(input())
for _ in range(t):
    n = int(input())
    nums = list(range(1, n+1))
    nums[::2], nums[1::2] = nums[(n+1)//2:], nums[:(n+1)//2]
    print(*nums)
