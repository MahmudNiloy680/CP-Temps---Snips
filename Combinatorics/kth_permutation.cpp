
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

const int N = 20;

ll fact[N];

void precompute() {
    fact[0] = 1;

    for (int i = 1; i < N; i++) {
        fact[i] = fact[i - 1] * i;
    }
}

// fnds the K-th lexicographically smallest permutation of numbers from 1 to n.
vector<int> kthPermutation(int n, ll k) {
    vector<int> nums, ans;

    for (int i = 1; i <= n; i++) {
        nums.push_back(i);
    }

    if (n < 1 || n >= N || k < 0 || k >= fact[n]) {
        return ans;
    }

    for (int i = n; i >= 1; i--) {
        ll idx = k / fact[i - 1];
        k %= fact[i - 1];

        ans.push_back(nums[idx]);
        nums.erase(nums.begin() + idx);
    }

    return ans;
}

void solve() {
    int n;
    ll k;
    cin >> n >> k;

    vector<int> ans = kthPermutation(n, k);

    if (ans.empty()) {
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
