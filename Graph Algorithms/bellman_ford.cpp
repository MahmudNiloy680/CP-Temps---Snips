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


// finds shortest distances from a source vertex in a weighted graph. Unlike Dijkstra, it supports negative edge weights and can detect reachable negative-weight cycles
struct Edge {
    int u, v; ll w;
};
bool bellmanFord(int n, vector<Edge>& edges, int src, vector<ll>& dist) {
    const ll INF = 4e18;
    dist.assign(n, INF);
    dist[src] = 0;
    for (int i = 0; i < n - 1; i++) {
        bool changed = false;
        for (auto [u, v, w] : edges) {
            if (dist[u] == INF) continue;
            if (dist[u] + w < dist[v]) {
                dist[v] = dist[u] + w;
                changed = true;
            }
        }
        if (!changed) break;
    }
    // Check for a reachable negative cycle.
    for (auto [u, v, w] : edges) {
        if (dist[u] != INF && dist[u] + w < dist[v])
            return false;
    }
    return true;
}


void solve()
{
    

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