#include <bits/stdc++.h>
using namespace std;

using ll = long long;

ll prim(int n, vector<vector<pair<int, ll>>>& adj) {
    const ll INF = (1LL << 62);
    vector<bool> vis(n, false);
    priority_queue<pair<ll, int>, vector<pair<ll, int>>, greater<pair<ll, int>>> pq;
    pq.push({0, 0});
    ll cost = 0; int cnt = 0;
    while (!pq.empty()) {
        auto [w, u] = pq.top();
        pq.pop();
        if (vis[u]) continue;
        vis[u] = true;
        cost += w;
        cnt++;
        for (auto [v, wt] : adj[u]) {
            if (!vis[v])
                pq.push({wt, v});
        }
    }
    return (cnt == n ? cost : -1);
}

int main() {
    int n, m;
    cin >> n >> m;

    vector<vector<pair<int, ll>>> adj(n);

    while (m--) {
        int u, v;
        ll w;
        cin >> u >> v >> w;

        adj[u].push_back({v, w});
        adj[v].push_back({u, w});
    }

    ll ans = prim(n, adj);

    if (ans == -1)
        cout << "MST does not exist\n";
    else
        cout << "MST Cost: " << ans << '\n';

    return 0;
}