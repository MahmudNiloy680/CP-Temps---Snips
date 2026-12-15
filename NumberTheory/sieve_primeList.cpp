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


vector<ll> primes;
void sieve(ll n) {
    vector<bool> isPrime(n+5, true);
    isPrime[0] = isPrime[1] = false;
    for (ll i = 2; i <= n; i++) {
        if (isPrime[i]) {
            primes.push_back(i);
            if (1LL * i * i <= n) {
                for (ll j = 1LL * i * i; j <= n; j += i)
                    isPrime[j] = false;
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