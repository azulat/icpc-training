#include <bits/stdc++.h>

using namespace std;
using ll = long long;
using ull = unsigned long long;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    
    while (t--) {
        int n;
        cin >> n;
        
        string s;
        cin >> s;

        char init_char = s[0];
        int init_len = 1;
        
        for (int i = 1; i < n; i++) {
            if (s[i] != init_char) break;
            init_len++;
        }

        cout << init_len << "\n";
    }

    return 0;
}