#include <bits/stdc++.h>

using namespace std;
using ll = long long;
using ull = unsigned long long;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, m;
    cin >> n >> m;

    vector<vector<int>> adj(n + 1);
    for (int i = 0; i < m; i++) {
        int v, u;
        cin >> v >> u;

        adj[v].push_back(u);
        adj[u].push_back(v);
    }

    vector<bool> visited(n + 1, false);

    auto is_cyclic_component = [&](auto&& self, int i, int& nodes, bool& all_degree_two) -> bool {
        nodes++;
        all_degree_two &= adj[i].size() == 2;

        visited[i] = true;

        if (!all_degree_two) {
            // No cycle
            for (const int a : adj[i]) {
                if (visited[a]) continue;
                self(self, a, nodes, all_degree_two);
            }

            return false;
        }

        // Possible cycle

        for (const int a : adj[i]) {
            if (visited[a]) continue;
            self(self, a, nodes, all_degree_two);
        }

        return nodes >= 3 && all_degree_two;
    };

    int cycle_count = 0;
    for (int i = 1; i <= n; i++) {
        int nodes = 0; bool all_degree_two = true;
        if (!visited[i] && is_cyclic_component(is_cyclic_component, i, nodes, all_degree_two)) {
            cycle_count++;
        }
    }

    cout << cycle_count;

    return 0;
}