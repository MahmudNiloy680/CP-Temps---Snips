// Author: Mahmud Niloy
// Created: 04-12-2026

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


ll ext_gcd(ll a, ll b, ll& x, ll& y) {
    if (b == 0) {
        x = (a >= 0 ? 1 : -1);
        y = 0;
        return a >= 0 ? a : -a;
    }
    ll x1, y1;
    ll g = ext_gcd(b, a % b, x1, y1);
    x = y1;
    y = x1 - (a / b) * y1;
    return g;
}

/// Prerequisite:
/// - Extended Euclidean Algorithm (ext_gcd).
/// - All moduli must be pairwise coprime.
/// - The product of all moduli and intermediate calculations
///   must fit within the chosen integer type.

/// Chinese Remainder Theorem (CRT)
ll CRT(vector<ll>& a, vector<ll>& m) {
    ll M = 1;
    for (ll x : m)
        M *= x;
    ll ans = 0;
    for (int i = 0; i < (int)m.size(); i++) {
        ll Mi = M / m[i];
        ll x, y;
        ext_gcd(Mi, m[i], x, y);
        ll inv = (x % m[i] + m[i]) % m[i];
        ans = (ans + a[i] * Mi % M * inv) % M;
    }
    return (ans % M + M) % M;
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