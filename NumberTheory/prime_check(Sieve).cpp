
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


/// Sieve of Eratosthenes
/// Preprocessing: O(N log log N)
/// Query: O(1)

const int N = 1e7;
vector<bool> mark(N + 1, true);
void sieve() {
    mark[0] = mark[1] = false;

    for (int i = 2; 1LL * i * i <= N; i++) {
        if (mark[i]) {
            for (int j = i * i; j <= N; j += i) {
                mark[j] = false;
            }
        }
    }
}
bool isPrime(int n) {
    return n >= 2 && n <= N && mark[n];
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

    sieve();

    int t; cin >> t;
    while (t--) solve();
}
