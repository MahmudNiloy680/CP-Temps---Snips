// Author: Mahmud Niloy
// Created: 16-12-2026

#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ull = unsigned long long;
using ld = long double;
using pii = pair<int,int>;
using pll = pair<ll,ll>;
#define nl '\n'
#define sz(x) (int)(x).size()
#define vecin(v) for (auto &x : v) cin >> x
#define all(v) v.begin(), v.end()
#define rall(v) v.rbegin(), v.rend()
#define yes cout << "YES\n"
#define no cout << "NO\n"


void solve()
{
    const ll INF = 1e18;
    int n, m;
    cin >> n >> m;
    vector<vector<ll>> adj(n, vector<ll>(n, INF));
    for (int i = 0; i < n; i++)
        adj[i][i] = 0;
    for (int i = 0; i < m; i++) {
        int u, v;
        ll w; // if weighted
        cin >> u >> v >> w;
        adj[u][v] = w;
        adj[v][u] = w; // if undirected graph
    }

    return;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T = 1; 
    cin >> T;
    for (int i = 1; i <= T; ++i) {
        // cout << "case : " << TT ;
        solve();
    }
    
    return 0;
}