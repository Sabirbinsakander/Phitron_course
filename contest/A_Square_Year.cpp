#include <iostream>
#include <string>
#include <cmath>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        string s;
        cin >> s;
        int num = stoi(s);
        int root = sqrt(num);

        if (root * root != num) {
            cout << -1 << endl;
            continue;
        }

        bool found = false;
        for (int i = 1; i < 4; i++) {
            int a = stoi(s.substr(0, i));
            int b = stoi(s.substr(i, 4 - i));
            if (a + b == root) {
                cout << a << " " << b << endl;
                found = true;
                break;
            }
        }

        if (!found)
            cout << -1 << endl;
    }
    return 0;
}
