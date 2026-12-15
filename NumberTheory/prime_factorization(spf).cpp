
#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int, int>;

const int N = 1e7;
vector<int> spf(N + 1);

void sieve() {
    iota(spf.begin(), spf.end(), 0);

    for (int i = 2; 1LL * i * i <= N; ++i) {
        if (spf[i] == i) {
            for (int j = i * i; j <= N; j += i) {
                if (spf[j] == j) {
                    spf[j] = i;
                }
            }
        }
    }
}

map<int, int> primeFactorize(int n) {
    map<int, int> factors;

    while (n > 1) {
        int p = spf[n];
        factors[p]++;
        n /= p;
    }

    return factors;
}

void solve() {
    int n;
    cin >> n;

    if (n < 1 || n > N) {
        cout << "Out of range\n";
        return;
    }

    auto factors = primeFactorize(n);

    cout << "Prime Factorization: ";
    for (auto [p, cnt] : factors) {
        cout << p << "^" << cnt << " ";
    }
    cout << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    sieve();

    int t = 1;
    // cin >> t;

    while (t--) solve();

    return 0;
}
