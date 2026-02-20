def solve():
    import sys
    input = sys.stdin.read
    data = input().split()

    idx = 0
    t = int(data[idx])
    idx += 1

    # Precompute first 10 Fibonacci numbers
    fib = [1, 2]
    for _ in range(8):
        fib.append(fib[-1] + fib[-2])

    results = []

    for _ in range(t):
        n = int(data[idx])
        m = int(data[idx+1])
        idx += 2

        cubes = fib[:n]
        total_cube_volume = sum([x**3 for x in cubes])
        largest_cube = cubes[-1]

        res = []

        for _ in range(m):
            w = int(data[idx])
            l = int(data[idx+1])
            h = int(data[idx+2])
            idx += 3

            box_volume = w * l * h

            if min(w, l, h) >= largest_cube and box_volume >= total_cube_volume:
                res.append('1')
            else:
                res.append('0')

        results.append(''.join(res))

    print('\n'.join(results))

