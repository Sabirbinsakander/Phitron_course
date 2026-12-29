// #include <bits/stdc++.h>
// using namespace std;

// int t;

// // Integer nth root check: returns integer root if perfect, else -1
// long long integerRoot(long long x, int n) {
//     if (n == 1) return x;
//     long long low = 1, high = 1000000000;
//     while (low <= high) {
//         long long mid = low + (high - low) / 2;
//         // Use fast pow with overflow check
//         long long val = 1;
//         bool overflow = false;
//         for (int i = 0; i < n; i++) {
//             if (val > 1000000000000000000LL / mid) { // Prevent overflow
//                 overflow = true;
//                 break;
//             }
//             val *= mid;
//         }
//         if (overflow || val > x) {
//             high = mid - 1;
//         } else if (val < x) {
//             low = mid + 1;
//         } else {
//             return mid; // perfect root found
//         }
//     }
//     return -1;
// }

// int main() {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);

//     cin >> t;
//     while (t--) {
//         int x, y, k;
//         cin >> x >> y >> k;

//         if (x == y) {
//             cout << 0 << "\n";
//             continue;
//         }
//         if (y < x) {
//             // Can't get smaller by multiplication or power
//             cout << -1 << "\n";
//             continue;
//         }

//         queue<pair<long long,int>> q;
//         unordered_set<long long> visited;

//         q.push({y, 0});
//         visited.insert(y);

//         int ans = -1;

//         while (!q.empty()) {
//             auto [cur, steps] = q.front();
//             q.pop();

//             if (cur == x) {
//                 ans = steps;
//                 break;
//             }

//             // Try division by a (reverse multiply)
//             for (int a = 1; a <= k; a++) {
//                 if (a == 1) continue; // div by 1 no change
//                 if (cur % a == 0) {
//                     long long nxt = cur / a;
//                     if (nxt >= x && !visited.count(nxt)) {
//                         visited.insert(nxt);
//                         q.push({nxt, steps + 1});
//                     }
//                 }
//             }

//             // Try integer roots (reverse power)
//             for (int a = 2; a <= k; a++) { // skip a=1 (power 1 no change)
//                 long long root = integerRoot(cur, a);
//                 if (root != -1 && root >= x && !visited.count(root)) {
//                     visited.insert(root);
//                     q.push({root, steps + 1});
//                 }
//             }
//         }
//         cout << ans << "\n";
//     }
//     return 0;
// }
// #include <bits/stdc++.h>
// using namespace std;
// int main (){
//   printf("Hello world\n");
//   cout<<"Hello world\n";
//   return 0;
// }
#include <bits/stdc++.h>
using namespace std;
int main() {

    cout<< "Hello world\n";
    return 0;
}