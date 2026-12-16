#include <bits/stdc++.h>
using namespace std;

const int LOG = 20;
vector<vector<int>> adj;
vector<vector<int>> up;
vector<int> depth;
void dfs(int u, int p) {
    up[u][0] = p;
    for (int k = 1; k < LOG; k++)
        up[u][k] = up[up[u][k - 1]][k - 1];
    for (int v : adj[u]) {
        if (v == p) continue;
        depth[v] = depth[u] + 1;
        dfs(v, u);
    }
}
int kthAncestor(int u, int k) {
    for (int i = 0; i < LOG; i++) {
        if (k & (1 << i))
            u = up[u][i];
    }
    return u;
}
int lca(int u, int v) {
    if (depth[u] < depth[v])
        swap(u, v);
    u = kthAncestor(u, depth[u] - depth[v]);
    if (u == v) return u;
    for (int k = LOG - 1; k >= 0; k--) {
        if (up[u][k] != up[v][k]) {
            u = up[u][k];
            v = up[v][k];
        }
    }
    return up[u][0];
}
int main() {
    int n; cin >> n;
    adj.resize(n);
    up.assign(n, vector<int>(LOG, 0));
    depth.assign(n, 0);
    for (int i = 0; i < n - 1; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    int root = 0;
    dfs(root, root);
    int q; cin >> q;
    while (q--) {
        int u, v; cin >> u >> v;
        cout << lca(u, v) << '\n';
    }
    return 0;
}