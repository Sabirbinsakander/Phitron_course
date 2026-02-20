import sys
input = sys.stdin.readline
sys.setrecursionlimit(10**7)

class DSU:
    def __init__(self, n):
        self.parent = list(range(n))
        self.size = [1]*n
    
    def find(self, a):
        while a != self.parent[a]:
            self.parent[a] = self.parent[self.parent[a]]
            a = self.parent[a]
        return a
    
    def union(self, a, b):
        a = self.find(a)
        b = self.find(b)
        if a == b:
            return False
        if self.size[a] < self.size[b]:
            a, b = b, a
        self.parent[b] = a
        self.size[a] += self.size[b]
        return True
    
    def connected(self, a, b):
        return self.find(a) == self.find(b)

t = int(input())
MOD = 10**9+7

for _ in range(t):
    n, m = map(int, input().split())
    edges = []
    for __ in range(m):
        u,v,w = map(int, input().split())
        edges.append((w, u-1, v-1))
    edges.sort(key=lambda x: x[0])
    
    ans = 2_000_000_000_0  # large number
    
    dsu = DSU(n)
    r = 0
    for l in range(m):
        # reset DSU for every l (we can optimize later)
        dsu = DSU(n)
        # Move r to right as far as needed to connect 1 and n
        while r < m and not dsu.connected(0, n-1):
            w, u, v = edges[r]
            dsu.union(u,v)
            r += 1
        if dsu.connected(0, n-1):
            # edges[l] to edges[r-1] inclusive form a connected subgraph connecting 1 and n
            cost = edges[l][0] + edges[r-1][0]
            if cost < ans:
                ans = cost
        else:
            # No more r to try, break
            break
    
    print(ans)
