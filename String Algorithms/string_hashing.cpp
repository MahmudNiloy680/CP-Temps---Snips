#include <bits/stdc++.h>
using namespace std;

using ll = long long;


// converts a string into a numeric hash, allowing efficient substring hash queries and string comparisons
const ll MOD1 = 1e9 + 7;
const ll MOD2 = 1e9 + 9;
const ll BASE = 31;
struct StringHash {
    int n;
    vector<ll> h1, h2, p1, p2;
    StringHash(const string& s) {
        n = s.size();
        h1.assign(n + 1, 0);
        h2.assign(n + 1, 0);
        p1.assign(n + 1, 1);
        p2.assign(n + 1, 1);
        for (int i = 0; i < n; i++) {
            int x = s[i] - 'a' + 1;
            h1[i + 1] = (h1[i] * BASE + x) % MOD1;
            h2[i + 1] = (h2[i] * BASE + x) % MOD2;
            p1[i + 1] = p1[i] * BASE % MOD1;
            p2[i + 1] = p2[i] * BASE % MOD2;
        }
    }
    pair<ll, ll> getHash(int l, int r) {
        // Inclusive, 0-based range [l, r]
        ll x = (h1[r + 1] - h1[l] * p1[r - l + 1] % MOD1 + MOD1) % MOD1;
        ll y = (h2[r + 1] - h2[l] * p2[r - l + 1] % MOD2 + MOD2) % MOD2;
        return {x, y};
    }
};

int main() {
    string s;
    cin >> s;

    StringHash sh(s);

    int l1 = 0, r1 = 2;
    int l2 = 3, r2 = 5;

    cout << (sh.getHash(l1, r1) == sh.getHash(l2, r2))
         << '\n';

    return 0;
}