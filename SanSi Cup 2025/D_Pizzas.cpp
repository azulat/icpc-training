#include <bits/stdc++.h>

using namespace std;
using ll = long long;
using ull = unsigned long long;

constexpr int N = 100000;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        if (n == 1) cout << 0 << "\n";
        else {
            cout << (-1 + (int)sqrt(1 + 8*(n - 2))) / 2 + 1 << "\n";
        }
    }

    return 0;
}