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

// complexity O(sqrt(n) * log(n));
// returns a map of {prime, power}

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


int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    int n; cin>>n;

    map<ll, int>  mp = primeFactorize(n);
    for (auto [x, y] : mp) {
        cout << x << ":" << y << nl; 
    }

}