t = int(input())
for _ in range(t):
    n, x = map(int, input().split())
    a = list(map(int, input().split()))
    
    button_used = False
    effect_remaining = 0
    possible = True

    for i in range(n):
        if a[i] == 0:
            effect_remaining = max(0, effect_remaining - 1)
        else:
            if effect_remaining > 0:
                effect_remaining -= 1
            elif not button_used:
                button_used = True
                effect_remaining = x - 1
            else:
                possible = False
                break

    print("YES" if possible else "NO")
