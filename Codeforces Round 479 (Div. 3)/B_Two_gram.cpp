#include <bits/stdc++.h>

using namespace std;
using ll = long long;
using ull = unsigned long long;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    vector<vector<int>> tg(26, vector<int>(26, 0));
    int max_tg = 0, max_a, max_b;

    int n;
    cin >> n;

    string s;
    cin >> s;

    for (int i = 0; i < n - 1; i++) {
        int a = (int)(s[i]) - 65, b = (int)(s[i+1]) - 65;
        tg[a][b]++;

        if (tg[a][b] > max_tg) {
            max_tg = tg[a][b];
            max_a = a;
            max_b = b;
        }
    }

    cout << (char)(max_a + 65) << (char)(max_b + 65);
    
    return 0;
}