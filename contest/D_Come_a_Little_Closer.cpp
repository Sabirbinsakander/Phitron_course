#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;
typedef long long ll;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<ll> xs(n), ys(n);
        for (int i = 0; i < n; ++i) {
            cin >> xs[i] >> ys[i];
        }

        sort(xs.begin(), xs.end());
        sort(ys.begin(), ys.end());

        // Calculate full rectangle area without any move
        ll min_x = xs[0], max_x = xs[n-1];
        ll min_y = ys[0], max_y = ys[n-1];
        ll full_area = (max_x - min_x + 1) * (max_y - min_y + 1);

        // Now consider moving one monster and check new areas
        ll area_remove_min_x = (xs[n-1] - xs[1] + 1) * (max_y - min_y + 1);
        ll area_remove_max_x = (xs[n-2] - xs[0] + 1) * (max_y - min_y + 1);
        ll area_remove_min_y = (max_x - min_x + 1) * (ys[n-1] - ys[1] + 1);
        ll area_remove_max_y = (max_x - min_x + 1) * (ys[n-2] - ys[0] + 1);

        // Pick the minimal cost
        ll result = min({full_area, area_remove_min_x, area_remove_max_x, area_remove_min_y, area_remove_max_y});

        cout << result << '\n';
    }

    return 0;
}
