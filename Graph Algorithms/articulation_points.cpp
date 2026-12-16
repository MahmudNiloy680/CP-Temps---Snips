#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> adj;
vector<int> tin, low;
vector<bool> isAP;
int timer;

void dfs(int u, int parent = -1) {
    tin[u] = low[u] = timer++;
    int children = 0;
    for (int v : adj[u]) {
        if (v == parent) continue;
        if (tin[v] != -1) {
            low[u] = min(low[u], tin[v]);
        } else {
            dfs(v, u);
            low[u] = min(low[u], low[v]);

            if (parent != -1 && low[v] >= tin[u])
                isAP[u] = true;
            children++;
        }
    }
    if (parent == -1 && children > 1)
        isAP[u] = true;
}

int main() {
    int n, m;
    cin >> n >> m;

    adj.resize(n);
    tin.assign(n, -1);
    low.resize(n);
    isAP.assign(n, false);
    timer = 0;

    while (m--) {
        int u, v;
        cin >> u >> v;

        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    for (int i = 0; i < n; i++) {
        if (tin[i] == -1)
            dfs(i);
    }

    cout << "Articulation Points:\n";

    for (int i = 0; i < n; i++) {
        if (isAP[i])
            cout << i << " ";
    }

    cout << '\n';
    return 0;
}