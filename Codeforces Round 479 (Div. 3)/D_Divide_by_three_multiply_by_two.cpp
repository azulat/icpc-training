#include <bits/stdc++.h>

using namespace std;
using ll = long long;
using ull = unsigned long long;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;

    map<ull, int> a;
    for (int i = 0; i < n; i++) {
        ull a_i;
        cin >> a_i;

        a[a_i]++;
    }

    vector<ull> ans; ans.reserve(n);

    auto dfs = [&](auto&& self, ull x) -> bool {
        ans.push_back(x);
        if (ans.size() == n) return true;

        if (x % 3 == 0) {
            auto it = a.find(x / 3);
            if (it != a.end() && it->second > 0) {
                (it->second)--;
                if (self(self, it->first)) return true;
                (it->second)++;
            }
        }

        auto it = a.find(x * 2);
        if (it != a.end() && it->second > 0) {
            (it->second)--;
            if (self(self, it->first)) return true; 
            (it->second)++;
        }

        ans.pop_back();
        return false;
    };

    for (const auto [ai, _] : a) {
        if (dfs(dfs, ai)) {
            for (const ull x : ans) {
                cout << x << " ";
            }

            break;
        }
    }

    return 0;
}