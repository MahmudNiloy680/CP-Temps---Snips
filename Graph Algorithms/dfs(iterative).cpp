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


// explores a graph by going as deep as possible along each path before backtracking
void dfs(int src, vector<vector<int>>& adj, vector<bool>& vis) {
    stack<int> st;
    st.push(src);
    while (!st.empty()) {
        int u = st.top();
        st.pop();
        if (vis[u]) continue;
        vis[u] = true;
        for (int v : adj[u]) {
            if (!vis[v]) {
                st.push(v);
            }
        }
    }
    return;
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