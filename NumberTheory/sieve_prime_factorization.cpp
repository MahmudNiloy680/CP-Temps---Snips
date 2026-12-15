
#include "bits/stdc++.h"
using namespace std;

#ifndef DeBuG
    #define dbg(...)
#endif

#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define nl "\n"
#define sp " "
#define sz(x) (int)(x).size()
using ll = long long; using vi = vector<int>;
using pii = pair<int,int>; using pll = pair<ll,ll>;

template<class T> using V = vector<T>;

const int N = 1e7;
vector<int> primes;

/// Sieve of Eratosthenes
/// Time: O(N log log N)
void sieve() {
    vector<bool> isPrime(N + 1, true);
    isPrime[0] = isPrime[1] = false;

    for (int i = 2; 1LL * i * i <= N; i++) {
        if (isPrime[i]) {
            for (int j = i * i; j <= N; j += i) {
                isPrime[j] = false;
            }
        }
    }

    for (int i = 2; i <= N; i++) {
        if (isPrime[i]) primes.push_back(i);
    }
}

/// Prime Factorization using Sieve
/// Time: O(sqrt(n) / log(n)) approximately
/// Returns {prime, exponent}
map<int, int> factorize(int n) {
    map<int, int> factors;

    for (int p : primes) {
        if (1LL * p * p > n) break;

        while (n % p == 0) {
            factors[p]++;
            n /= p;
        }
    }

    if (n > 1) factors[n]++;

    return factors;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);

    sieve();

    int t; cin >> t;
    while (t--) {
        int n; cin >> n;
        dbg(factorize(n));
    }
}