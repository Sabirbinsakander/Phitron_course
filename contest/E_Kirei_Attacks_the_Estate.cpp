#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int calculate_alternating_sum(const vector<int>& values) {
    int sum = 0;
    for (int i = 0; i < values.size(); ++i) {
        if (i % 2 == 0) {
            sum += values[i];
        } else {
            sum -= values[i];
        }
    }
    return sum;
}

void solve() {
    int n;
    cin >> n;
    vector<long long> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }
    vector<vector<int>> adj(n);
    vector<int> parent(n, -1);
    vector<vector<int>> children(n);

    for (int i = 0; i < n - 1; ++i) {
        int u, v;
        cin >> u >> v;
        --u; --v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    function<void(int, int)> find_parents = [&](int u, int p) {
        parent[u] = p;
        for (int v : adj[u]) {
            if (v != p) {
                children[u].push_back(v);
                find_parents(v, u);
            }
        }
    };

    find_parents(0, -1);

    vector<long long> threats(n);
    for (int i = 0; i < n; ++i) {
        long long max_threat = -2e18;
        int current = i;
        vector<long long> path_values;
        while (current != -1) {
            path_values.push_back(a[current]);
            max_threat = max(max_threat, (long long)calculate_alternating_sum(path_values));
            current = parent[current];
        }
        threats[i] = max_threat;
    }

    for (int i = 0; i < n; ++i) {
        cout << threats[i] << (i == n - 1 ? "" : " ");
    }
    cout << endl;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}