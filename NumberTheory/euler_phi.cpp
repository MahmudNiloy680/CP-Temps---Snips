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


/// Euler's Totient Function: count integers k where 1 <= k <= n and gcd(k, n) == 1
ll phi(ll n) {
    ll result = n, x = n;

    for (ll p = 2; p <= x / p; ++p) {
        if (x % p == 0) {
            while (x % p == 0) x /= p;
            result -= result / p;
        }
    }

    if (x > 1) result -= result / x;

    return result;
}


void solve(int TT)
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
        solve(i);
    }
    
    return 0;
}