#include <bits/stdc++.h>
using namespace std;


// bridge is an edge whose removal increases the number of connected components in an undirected graph
vector<vector<pair<int, int>>> adj;
vector<int> tin, low;
vector<pair<int, int>> bridges;
int timer;
void dfs(int u, int parentEdge = -1) {
    tin[u] = low[u] = timer++;
    for (auto [v, id] : adj[u]) {
        if (id == parentEdge) continue;
        if (tin[v] != -1) {
            low[u] = min(low[u], tin[v]);
        } else {
            dfs(v, id);
            low[u] = min(low[u], low[v]);
            if (low[v] > tin[u])
                bridges.push_back({u, v});
        }
    }
    return;
}

int main() {
    int n, m;
    cin >> n >> m;

    adj.resize(n);
    tin.assign(n, -1);
    low.resize(n);
    timer = 0;

    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;

        adj[u].push_back({v, i});
        adj[v].push_back({u, i});
    }

    for (int i = 0; i < n; i++) {
        if (tin[i] == -1)
            dfs(i);
    }

    cout << "Bridges:\n";

    for (auto [u, v] : bridges)
        cout << u << " - " << v << '\n';

    return 0;
}