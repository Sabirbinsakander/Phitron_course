#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    // Precompute fibonacci as per problem statement (1-based)
    vector<int> fib(11);
    fib[1] = 1;
    fib[2] = 2;
    for (int i = 3; i <= 10; ++i) {
        fib[i] = fib[i-1] + fib[i-2];
    }

    while (t--) {
        int n, m;
        cin >> n >> m;

        // cubes side lengths f1 ... fn
        vector<int> cubes(fib.begin() + 1, fib.begin() + n + 1);

        long long total_height = 0;
        for (int c : cubes) total_height += c;

        string result;

        for (int i = 0; i < m; ++i) {
            int w, l, h;
            cin >> w >> l >> h;

            if (h < total_height) {
                result += '0';
                continue;
            }

            // Sort floor dimensions so w <= l
            if (w > l) swap(w, l);

            bool can_fit = true;
            for (int c : cubes) {
                if (c > w || c > l) {
                    can_fit = false;
                    break;
                }
            }

            result += (can_fit ? '1' : '0');
        }

        cout << result << "\n";
    }

    return 0;
}
