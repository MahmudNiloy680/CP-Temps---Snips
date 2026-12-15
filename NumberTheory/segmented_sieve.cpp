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


/// Finds all primes in range [L, R]
/// Prerequisite:
/// Generate all primes up to sqrt(R) using a normal sieve.
/// Pass those primes to segmentedSieve().
/// The prime list must contain every prime <= sqrt(R).

vector<ll> segmentedSieve(ll L, ll R, const vector<ll>& primes) {
    vector<bool> isPrime(R - L + 1, true);

    for (ll p : primes) {
        if (p > R / p) break;

        ll start = max(p * p, ((L + p - 1) / p) * p);

        for (ll j = start; j <= R; j += p) {
            isPrime[j - L] = false;
        }
    }

    if (L == 0) {
        isPrime[0] = false;
        if (R >= 1) isPrime[1] = false;
    }
    else if (L == 1) {
        isPrime[0] = false;
    }

    vector<ll> ans;

    for (ll i = L; i <= R; ++i) {
        if (isPrime[i - L])
            ans.push_back(i);
    }

    return ans;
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