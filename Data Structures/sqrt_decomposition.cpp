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


// range sum queries and point updates
struct SqrtDecomposition {
    int n, blockSize;
    vector<ll> a, block;

    SqrtDecomposition(vector<ll>& v) {
        a = v;
        n = a.size();
        blockSize = sqrt(n) + 1;

        block.assign(blockSize, 0);

        for (int i = 0; i < n; i++)
            block[i / blockSize] += a[i];
    }

    void update(int idx, ll val) {
        block[idx / blockSize] += val - a[idx];
        a[idx] = val;
    }

    ll query(int l, int r) {
        ll sum = 0;

        while (l <= r && l % blockSize != 0)
            sum += a[l++];

        while (l + blockSize - 1 <= r) {
            sum += block[l / blockSize];
            l += blockSize;
        }

        while (l <= r)
            sum += a[l++];

        return sum;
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