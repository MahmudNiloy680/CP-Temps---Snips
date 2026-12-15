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


// answers queries asking how many elements in a range are less than or equal to a given value
// build: O(n log n)
// query: O(log^2 n)
// space: O(n log n)
// static array; no updates.
struct MergeSortTree {
    int n;
    vector<vector<ll>> tree;

    MergeSortTree(vector<ll>& a) {
        n = a.size();
        tree.resize(4 * n);
        build(1, 0, n - 1, a);
    }

    void build(int node, int l, int r, vector<ll>& a) {
        if (l == r) {
            tree[node].push_back(a[l]);
            return;
        }

        int mid = (l + r) / 2;

        build(node * 2, l, mid, a);
        build(node * 2 + 1, mid + 1, r, a);

        merge(
            tree[node * 2].begin(), tree[node * 2].end(),
            tree[node * 2 + 1].begin(), tree[node * 2 + 1].end(),
            back_inserter(tree[node])
        );
    }

    int query(int node, int l, int r,
              int ql, int qr, ll x) {
        if (qr < l || r < ql)
            return 0;

        if (ql <= l && r <= qr) {
            return upper_bound(
                tree[node].begin(),
                tree[node].end(), x
            ) - tree[node].begin();
        }

        int mid = (l + r) / 2;

        return query(node * 2, l, mid, ql, qr, x)
             + query(node * 2 + 1, mid + 1, r, ql, qr, x);
    }

    int query(int l, int r, ll x) {
        return query(1, 0, n - 1, l, r, x);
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