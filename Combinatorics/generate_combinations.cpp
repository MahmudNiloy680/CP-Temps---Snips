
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

vector<vector<int>> combinations;

void generateCombinations(int n, int r, int start, vector<int> &curr) {
    if (sz(curr) == r) {
        combinations.push_back(curr);
        return;
    }

    for (int i = start; i <= n - (r - sz(curr)) + 1; i++) {
        curr.push_back(i);
        generateCombinations(n, r, i + 1, curr);
        curr.pop_back();
    }
}

vector<vector<int>> getCombinations(int n, int r) {
    combinations.clear();

    if (r < 0 || r > n) return combinations;

    vector<int> curr;
    generateCombinations(n, r, 1, curr);

    return combinations;
}

void solve() {
    int n, r;
    cin >> n >> r;

    vector<vector<int>> ans = getCombinations(n, r);

    for (auto &v : ans) {
        for (int x : v) cout << x << ' ';
        cout << nl;
    }

    return;
}

int main() {
    ios::sync_with_stdio(false);
    cout.tie(nullptr);cin.tie(nullptr);

    int T = 1;
    cin >> T;
    for (int i = 1; i <= T; ++i) {
        // cout << "case : " << i;
        solve();
    }

    return 0;
}
