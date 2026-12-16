#include <bits/stdc++.h>
using namespace std;

using ll = long long;

struct Edge {
    int u, v;
    ll w;

    bool operator<(const Edge& other) const {
        return w < other.w;
    }
};

struct DSU {
    vector<int> par, sz;

    DSU(int n) {
        par.resize(n);
        sz.assign(n, 1);
        iota(par.begin(), par.end(), 0);
    }

    int find(int u) {
        if (par[u] == u) return u;
        return par[u] = find(par[u]);
    }

    bool unite(int u, int v) {
        u = find(u);
        v = find(v);

        if (u == v) return false;

        if (sz[u] < sz[v]) swap(u, v);

        par[v] = u;
        sz[u] += sz[v];
        return true;
    }
};

pair<ll, vector<Edge>> kruskal(int n, vector<Edge>& edges) {
    sort(edges.begin(), edges.end());

    DSU dsu(n);
    ll cost = 0;
    vector<Edge> mst;

    for (auto e : edges) {
        if (dsu.unite(e.u, e.v)) {
            cost += e.w;
            mst.push_back(e);

            if ((int)mst.size() == n - 1) break;
        }
    }

    return {cost, mst};
}

int main() {
    int n, m;
    cin >> n >> m;

    vector<Edge> edges(m);

    for (auto& e : edges)
        cin >> e.u >> e.v >> e.w;

    auto [cost, mst] = kruskal(n, edges);

    if ((int)mst.size() != n - 1) {
        cout << "MST does not exist\n";
    } else {
        cout << "MST Cost: " << cost << '\n';

        for (auto e : mst)
            cout << e.u << " " << e.v << " " << e.w << '\n';
    }

    return 0;
}