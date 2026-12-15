// Author: Mahmud Niloy
// Created: 15-12-2026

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


// Efficient static range minimum queries (RMQ). No updates.
// Build: (O(n log n))
// Works for idempotent operations such as minimum, maximum and GCD.
struct SparseTable {
    int n, K;
    vector<vector<ll>> st;
    vector<int> lg;

    SparseTable(vector<ll>& a) {
        n = a.size();
        K = 32 - __builtin_clz(n);

        st.assign(K, vector<ll>(n));
        lg.assign(n + 1, 0);

        for (int i = 2; i <= n; i++)
            lg[i] = lg[i / 2] + 1;

        st[0] = a;

        for (int k = 1; k < K; k++) {
            for (int i = 0; i + (1 << k) <= n; i++) {
                st[k][i] = min(
                    st[k - 1][i],
                    st[k - 1][i + (1 << (k - 1))]
                );
            }
        }
    }

    ll query(int l, int r) {
        int k = lg[r - l + 1];

        return min(
            st[k][l],
            st[k][r - (1 << k) + 1]
        );
    }
};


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