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


// finds the shortest distances from a source vertex to all other vertices in a weighted graph with non-negative edge weights.
vector<ll> dijkstra(int src, vector<vector<pair<int, ll>>>& adj) {
    int n = adj.size();
    const ll INF = 4e18;
    vector<ll> dist(n, INF);
    priority_queue<pair<ll, int>, vector<pair<ll, int>>, greater<pair<ll, int>>> pq;
    dist[src] = 0;
    pq.push({0, src});
    while (!pq.empty()) {
        auto [d, u] = pq.top();
        pq.pop();
        if (d != dist[u])
            continue;
        for (auto [v, w] : adj[u]) {
            if (d + w < dist[v]) {
                dist[v] = d + w;
                pq.push({dist[v], v});
            }
        }
    }
    return dist;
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