#include <iostream>
#include <vector>
#include <unordered_map>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t; 
    cin >> t;

    while (t--) {
        int n;
        cin >> n;
        vector<int> a(n + 1);
        unordered_map<int, vector<int>> positions; // value -> list of positions

        for (int i = 1; i <= n; ++i) {
            cin >> a[i];
            positions[a[i]].push_back(i);
        }

        long long ans = 1e15; // large number

        for (auto& [val, pos_vec] : positions) {
            long long v = val;
            // Find min left cost = min of (pos-1)*val
            long long min_left = 1e15;
            long long min_right = 1e15;

            for (int pos : pos_vec) {
                long long left_cost = (pos - 1) * v;
                long long right_cost = (n - pos) * v;

                if (left_cost < min_left) min_left = left_cost;
                if (right_cost < min_right) min_right = right_cost;
            }

            long long total_cost = min_left + min_right;
            if (total_cost < ans) ans = total_cost;
        }

        cout << ans << "\n";
    }

    return 0;
}
