#include <bits/stdc++.h>
using namespace std;

using ll = long long;


// useful when the number of elements is small, typically up to 20
// solves the Assignment Problem
// assign each of n people to exactly one of n jobs, minimizing the total cost
const ll INF = (1LL << 62);
ll bitmaskDP(int n, vector<vector<ll>>& cost) {
    int total = 1 << n;
    vector<ll> dp(total, INF);
    dp[0] = 0;
    for (int mask = 0; mask < total; mask++) {
        int person = __builtin_popcount((unsigned)mask);
        if (person == n || dp[mask] == INF)
            continue;
        for (int job = 0; job < n; job++) {
            if (!(mask & (1 << job))) {
                int newMask = mask | (1 << job);
                dp[newMask] = min(
                    dp[newMask],
                    dp[mask] + cost[person][job]
                );
            }
        }
    }
    return dp[total - 1];
}

int main() {
    int n;
    cin >> n;

    vector<vector<ll>> cost(n, vector<ll>(n));

    for (auto& row : cost)
        for (ll& x : row)
            cin >> x;

    cout << bitmaskDP(n, cost) << '\n';

    return 0;
}