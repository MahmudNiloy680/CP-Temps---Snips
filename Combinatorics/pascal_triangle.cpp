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

const int N = 1005;
const ll MOD = 998244353;

ll ncr[N][N];

void precompute() {
    for (int i = 0; i < N; i++) {
        ncr[i][0] = ncr[i][i] = 1;

        for (int j = 1; j < i; j++) {
            ncr[i][j] = (ncr[i - 1][j - 1] + ncr[i - 1][j]) % MOD;
        }
    }
}

void solve() {
    int n, r;
    cin >> n >> r;

    if (n < 0 || n >= N || r < 0 || r > n) {
        cout << 0 << nl;
        return;
    }

    cout << ncr[n][r] << nl;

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