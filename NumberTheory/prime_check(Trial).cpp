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


bool isPrime(ll n) {
    if (n < 2) return false;
    if (n == 2) return true;
    if (n % 2 == 0) return false;

    for (ll i = 3; i <= n / i; i += 2) {
        if (n % i == 0) return false;
    }

    return true;
}


void solve() {
    int n; cin >> n;

    if (isPrime(n)) {
        cout << "Prime" << nl;
    }
    else {
        cout << "Composite" << nl;
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);

    int t; cin >> t;
    while (t--) solve();
}
