// #include <iostream>
// #include <cmath>

// int main()
// {
//     std::ios_base::sync_with_stdio(false);
//     std::cin.tie(NULL);
//     int t;
//     std::cin >> t;
//     while (t--)
//     {
//         long long x;
//         std::cin >> x;

//         if (x == 1)
//         {
//             std::cout << 3 << std::endl;
//             continue;
//         }

//         int k = std::ceil(std::log2(x));
//         int moves = 2 * k + 1;

//         std::cout << moves << std::endl;
//     }
//     return 0;
// }

#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        long long x;
        cin >> x;

        if (x == 1)
        {
            cout << 3 << endl;
            continue;
        }

        int k = ceil(log2(x));
        int moves = 2 * k + 1;

        cout << moves << endl;
    }

    return 0;
}
