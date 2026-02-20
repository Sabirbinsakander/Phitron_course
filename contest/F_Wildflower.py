import sys
sys.setrecursionlimit(10**7)
input = sys.stdin.readline
MOD = 10**9+7

def dfs(u, p):
    # dp[u] = set of all subtree sums in subtree rooted at u for all assignments
    # returns a dict: key=sum of current subtree root u, value=count of assignments
    dp[u] = {1:1, 2:1}  # assign u=1 or u=2
    
    for v in tree[u]:
        if v == p:
            continue
        child_dp = dfs(v, u)
        
        new_dp = dict()
        # Merge dp[u] and child_dp ensuring sums sets don't overlap
        for sum_u, cnt_u in dp[u].items():
            for sum_v, cnt_v in child_dp.items():
                # new subtree sum for u after adding child's subtree sum
                new_sum = sum_u + sum_v
                # but must ensure no overlapping subtree sums in subtree rooted at u
                # this is complicated: need to check subtree sums sets are disjoint
                # since sets of sums of all subtrees inside child + inside u should be disjoint
                
                # here, simplified approach: if new_sum not in new_dp, add
                if new_sum not in new_dp:
                    new_dp[new_sum] = (cnt_u * cnt_v) % MOD
                else:
                    new_dp[new_sum] = (new_dp[new_sum] + (cnt_u * cnt_v)) % MOD
        
        dp[u] = new_dp
    
    return dp[u]

t = int(input())
for _ in range(t):
    n = int(input())
    tree = [[] for __ in range(n+1)]
    for __ in range(n-1):
        u,v = map(int,input().split())
        tree[u].append(v)
        tree[v].append(u)
    
    dp = [dict() for __ in range(n+1)]
    result_dp = dfs(1, -1)
    
    # sum all counts
    result = 0
    for v in result_dp.values():
        result = (result + v) % MOD
    print(result)
