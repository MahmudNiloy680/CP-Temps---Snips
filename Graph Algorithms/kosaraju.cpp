#include <bits/stdc++.h>
using namespace std;


// A strongly connected component is a maximal group of vertices where every vertex is reachable from every other vertex in that group.
void dfs1(int u, vector<vector<int>>& adj, vector<bool>& vis, vector<int>& order) {
    vis[u] = true;
    for (int v : adj[u]) {
        if (!vis[v])
            dfs1(v, adj, vis, order);
    }
    order.push_back(u);
}
void dfs2(int u, vector<vector<int>>& rev, vector<bool>& vis, vector<int>& component) {
    vis[u] = true;
    component.push_back(u);
    for (int v : rev[u]) {
        if (!vis[v]) dfs2(v, rev, vis, component);
    }
}
vector<vector<int>> kosaraju(int n, vector<vector<int>>& adj) {
    vector<bool> vis(n, false);
    vector<int> order;
    // First DFS: finishing order
    for (int i = 0; i < n; i++) {
        if (!vis[i])
            dfs1(i, adj, vis, order);
    }
    // Reverse the graph
    vector<vector<int>> rev(n);
    for (int u = 0; u < n; u++) {
        for (int v : adj[u])
            rev[v].push_back(u);
    }
    // Second DFS: extract components
    fill(vis.begin(), vis.end(), false);
    reverse(order.begin(), order.end());
    vector<vector<int>> scc;
    for (int u : order) {
        if (!vis[u]) {
            vector<int> component;
            dfs2(u, rev, vis, component);
            scc.push_back(component);
        }
    }
    return scc;
}

int main() {
    int n, m;
    cin >> n >> m;

    vector<vector<int>> adj(n);

    while (m--) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
    }

    auto scc = kosaraju(n, adj);

    cout << "Number of SCCs: " << scc.size() << '\n';

    for (auto& component : scc) {
        for (int u : component)
            cout << u << " ";
        cout << '\n';
    }

    return 0;
}