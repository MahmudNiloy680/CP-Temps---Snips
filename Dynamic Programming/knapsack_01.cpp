#include <bits/stdc++.h>
using namespace std;

using ll = long long;

ll knapsack01(int n, int W, vector<int>& wt, vector<ll>& val) {
    vector<ll> dp(W + 1, 0);

    for (int i = 0; i < n; i++) {
        for (int j = W; j >= wt[i]; j--) {
            dp[j] = max(dp[j], dp[j - wt[i]] + val[i]);
        }
    }

    return dp[W];
}

int main() {
    int n, W;
    cin >> n >> W;

    vector<int> wt(n);
    vector<ll> val(n);

    for (int i = 0; i < n; i++)
        cin >> wt[i] >> val[i];

    cout << knapsack01(n, W, wt, val) << '\n';

    return 0;
}