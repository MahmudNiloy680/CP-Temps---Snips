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


map<ll, int> primeFactorize(ll n) {
    map<ll, int> factors;

    for (ll i = 2; i <= n / i; ++i) {
        while (n % i == 0) {
            factors[i]++;
            n /= i;
        }
    }
    
    if (n > 1) factors[n]++;

    return factors;
}

/// Prerequisite:
/// Obtain the prime factorization of n.
/// The exponent of each distinct prime factor is required.
ll sumOfDivisors(ll n) {
    map<ll, int> factors = primeFactorize(n);
    ll sum = 1;
    for (auto [p, a] : factors) {
        ll term = 1;
        ll power = 1;
        for (int i = 0; i < a; i++) {
            power *= p;
            term += power;
        }
        sum *= term;
    }
    return sum;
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