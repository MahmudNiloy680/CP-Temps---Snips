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

ll derangement[N];

void precompute() {
    derangement[0] = 1;
    derangement[1] = 0;

    for (int i = 2; i < N; i++) {
        derangement[i] = (i - 1) * (derangement[i - 1] + derangement[i - 2]) % MOD;
    }
}

void solve() {
    int n;
    cin >> n;

    if (n < 0 || n >= N) {
        cout << 0 << nl;
        return;
    }

    cout << derangement[n] << nl;

    return;
}

int main() {
    ios::sync_with_stdio(false);
    cout.tie(nullptr); cin.tie(nullptr);

    precompute();

    int T = 1;
    cin >> T;
    for (int i = 1; i <= T; ++i) {
        // cout << "case : " << i << nl;
        solve();
    }

    return 0;
}