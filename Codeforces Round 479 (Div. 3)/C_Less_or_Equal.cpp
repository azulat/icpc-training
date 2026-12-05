#include <bits/stdc++.h>

using namespace std;
using ll = long long;
using ull = unsigned long long;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, k;
    cin >> n >> k;

    vector<int> a(n + 1);
    for (int i = 1; i <= n; i++) cin >> a[i];
    a[0] = -1;

    sort(a.begin(), a.end());

    if (k == 0) {
        if (a[1] != 1) cout << a[1] - 1;
        else cout << -1;
    } else if (k == n) {
        cout << a[k];
    } else {
        if (a[k] != a[k + 1]) cout << a[k];
        else cout << -1;
    }


    return 0;
}