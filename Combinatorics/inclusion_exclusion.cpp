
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

ll gcd(ll a, ll b) {
    return b ? gcd(b, a % b) : a;
}

ll lcm(ll a, ll b) {
    return a / gcd(a, b) * b;
}

// for counting integers from 1 to n divisible by at least one of the given numbers, use bitmasks to enumerate subsets
ll countDivisible(ll n, vector<ll> &v) {
    int m = sz(v);
    ll ans = 0;

    for (int mask = 1; mask < (1 << m); mask++) {
        ll cur = 1;
        int bits = 0;
        bool valid = true;

        for (int i = 0; i < m; i++) {
            if (mask & (1 << i)) {
                bits++;

                ll g = gcd(cur, v[i]);

                if (cur / g > n / v[i]) {
                    valid = false;
                    break;
                }

                cur = cur / g * v[i];
            }
        }

        if (!valid || cur > n) continue;

        ll cnt = n / cur;

        if (bits & 1) ans += cnt;
        else ans -= cnt;
    }

    return ans;
}

void solve() {
    ll n;
    int m;
    cin >> n >> m;

    vector<ll> v(m);
    vecin(v);

    cout << countDivisible(n, v) << nl;

    return;
}

int main() {
    ios::sync_with_stdio(false);
    cout.tie(nullptr); cin.tie(nullptr);

    int T = 1;
    cin >> T;
    for (int i = 1; i <= T; ++i) {
        // cout << "case : " << i;
        solve();
    }

    return 0;
}
