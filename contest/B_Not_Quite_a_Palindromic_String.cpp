#include <iostream>
#include <string>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, k;
        cin >> n >> k;
        string s;
        cin >> s;

        int count0 = 0, count1 = 0;
        for (char c : s) {
            if (c == '0') count0++;
            else count1++;
        }

        int maxGoodPairs = min(count0, count1) + (abs(count0 - count1) / 2);

        if (k > n/2) {
            cout << "NO\n";
        } else if (k <= maxGoodPairs) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }
    return 0;
}
