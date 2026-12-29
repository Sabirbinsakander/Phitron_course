t = int(input())
for _ in range(t):
    x = int(input())
    crystals = [0, 0, 0]
    moves = 0
    
    while min(crystals) < x:
        # Sort to always keep track: [min, mid, max]
        crystals.sort()
        
        if crystals[0] < x:
            add = min(x - crystals[0], x)  # add enough to min crystal
            crystals[0] += add
            moves += 1
        
        # Check condition: for each pair i, j : a_i ≥ floor(a_j / 2)
        for i in range(3):
            for j in range(3):
                if i != j and crystals[i] < crystals[j] // 2:
                    # need to add to crystals[i]
                    crystals[i] = crystals[j] // 2
                    moves += 1
    print(moves)
