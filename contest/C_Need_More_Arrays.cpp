#include <iostream>
#include <vector>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> a(n);

        for (int i = 0; i < n; i++)
            cin >> a[i];

        int cnt = 0;
        int last = -2; // so that a[0] always starts new array

        for (int i = 0; i < n; i++) {
            if (a[i] > last + 1) {
                cnt++;
                last = a[i];
            }
        }

        cout << cnt << endl;
    }
    return 0;
}
