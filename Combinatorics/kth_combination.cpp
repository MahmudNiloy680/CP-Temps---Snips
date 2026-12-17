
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

const int N = 65;

ll C[N][N];

void precompute() {
    C[0][0] = 1;

    for (int n = 1; n < N; n++) {
        C[n][0] = C[n][n] = 1;

        for (int r = 1; r < n; r++) {
            C[n][r] = min(LLONG_MAX, C[n - 1][r - 1] + C[n - 1][r]);
        }
    }
}

vector<int> kthCombination(int n, int r, ll k) {
    vector<int> ans;

    if (n < 0 || n >= N || r < 0 || r > n || k < 0 || k >= C[n][r]) {
        return ans;
    }

    int start = 1;

    for (int i = 0; i < r; i++) {
        for (int x = start; x <= n - (r - i) + 1; x++) {
            ll cnt = C[n - x][r - i - 1];

            if (k < cnt) {
                ans.push_back(x);
                start = x + 1;
                break;
            }

            k -= cnt;
        }
    }

    return ans;
}

void solve() {
    int n, r;
    ll k;
    cin >> n >> r >> k;

    vector<int> ans = kthCombination(n, r, k);

    if (sz(ans) != r) {
        cout << "Invalid input\n";
        return;
    }

    for (int x : ans) cout << x << ' ';
    cout << nl;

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
