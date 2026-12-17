
// Author: MEC_D_CODERS

#include <bits/stdc++.h>
using namespace std;

using i128 = __int128_t;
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

const int N = 1e6 + 5;
const ll MOD = 998244353;

ll fact[N], invFact[N];

ll binExp(ll a, ll b) {
    ll res = 1;

    while (b > 0) {
        if (b & 1) res = res * a % MOD;
        a = a * a % MOD;
        b >>= 1;
    }

    return res;
}

void precompute() {
    fact[0] = 1;

    for (int i = 1; i < N; i++) {
        fact[i] = fact[i - 1] * i % MOD;
    }

    invFact[N - 1] = binExp(fact[N - 1], MOD - 2);

    for (int i = N - 2; i >= 0; i--) {
        invFact[i] = invFact[i + 1] * (i + 1) % MOD;
    }
}

ll nCr(int n, int r) {
    if (n < 0 || r < 0 || r > n || n >= N) return 0;

    return fact[n] * invFact[r] % MOD * invFact[n - r] % MOD;
}

ll ballotTheorem(int a, int b) {
    if (a <= b || a + b >= N) return 0;

    ll ways = nCr(a + b, b);
    ways = ways * (a - b) % MOD;
    ways = ways * binExp(a + b, MOD - 2) % MOD;

    return ways;
}


void solve() {
    int a, b;
    cin >> a >> b;

    cout << ballotTheorem(a, b) << nl;

    return;
}

int main() {
    ios::sync_with_stdio(false);
    cout.tie(nullptr); cin.tie(nullptr);

    precompute();

    int T = 1;
    cin >> T;
    for (int i = 1; i <= T; ++i) {
        // cout << "case : " << i;
        solve();
    }

    return 0;
}
