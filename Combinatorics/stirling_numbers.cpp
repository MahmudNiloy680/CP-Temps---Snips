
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


// First kind, S(n,k): Counts permutations of n elements with exactly k cycles (unsigned version).
// Second kind, S(n,k): Counts ways to partition n distinct elements into exactly k nonempty subsets.
const int N = 1005;
const ll MOD = 998244353;

ll stirlingFirst[N][N];
ll stirlingSecond[N][N];

void precompute() {
    stirlingFirst[0][0] = 1;
    stirlingSecond[0][0] = 1;

    for (int n = 1; n < N; n++) {
        for (int k = 1; k <= n; k++) {
            stirlingFirst[n][k] =
                (stirlingFirst[n - 1][k - 1]
                + (n - 1) * stirlingFirst[n - 1][k]) % MOD;

            stirlingSecond[n][k] =
                (stirlingSecond[n - 1][k - 1]
                + k * stirlingSecond[n - 1][k]) % MOD;
        }
    }
}

void solve() {
    int n, k;
    cin >> n >> k;

    cout << stirlingFirst[n][k] << ' ' 
         << stirlingSecond[n][k] << nl;

    return;
}

int main() {
    ios::sync_with_stdio(false);
    cout.tie(nullptr);cin.tie(nullptr);

    precompute();

    int T = 1;
    cin >> T;
    for (int i = 1; i <= T; ++i) {
        // cout << "case : " << i;
        solve();
    }

    return 0;
}
