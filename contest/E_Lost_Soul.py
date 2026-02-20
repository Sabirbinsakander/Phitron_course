import sys
input = sys.stdin.readline

t = int(input())
for _ in range(t):
    n = int(input())
    a = list(map(int, input().split()))
    b = list(map(int, input().split()))

    matches = [0]*n
    for i in range(n):
        if a[i] == b[i]:
            matches[i] = 1

    links = [0]*(n-1)
    for i in range(n-1):
        if a[i] == b[i+1] or b[i] == a[i+1]:
            links[i] = 1

    # Find segments of consecutive links == 1
    segments = []
    start = 0
    for i in range(n-1):
        if links[i] == 0:
            segments.append((start, i))
            start = i+1
    segments.append((start, n-1))

    # Prefix sums for matches to quickly calculate sum in segment
    prefix = [0]*(n+1)
    for i in range(n):
        prefix[i+1] = prefix[i] + matches[i]

    seg_matches = []
    for s,e in segments:
        seg_matches.append(prefix[e+1] - prefix[s])

    max_matches = max(seg_matches)

    # Try merging two consecutive segments by removing one index between them
    for i in range(len(segments)-1):
        merged = seg_matches[i] + seg_matches[i+1]
        if merged > max_matches:
            max_matches = merged

    print(max_matches)
