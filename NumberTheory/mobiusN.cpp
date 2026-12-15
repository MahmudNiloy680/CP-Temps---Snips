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

/// Prerequisite:
/// Prime factorization of n.
/// Only the number of distinct prime factors
/// and whether any prime factor repeats are needed.
int mobius(ll n) {
    int cnt = 0;
    for (ll i = 2; i <= n / i; i++) {
        if (n % i == 0) {
            n /= i;
            cnt++;

            if (n % i == 0)
                return 0;

            while (n % i == 0)
                n /= i;
        }
    }
    if (n > 1) cnt++;
    return (cnt % 2 == 0 ? 1 : -1);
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