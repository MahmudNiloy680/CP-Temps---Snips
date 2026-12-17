#include <bits/stdc++.h>
using namespace std;

const int INF = 1e9;
int coinChange(vector<int>& coins, int amount) {
    vector<int> dp(amount + 1, INF);
    dp[0] = 0;
    for (int i = 1; i <= amount; i++) {
        for (int coin : coins) {
            if (coin <= i && dp[i - coin] != INF) {
                dp[i] = min(dp[i], dp[i - coin] + 1);
            }
        }
    }
    return dp[amount] == INF ? -1 : dp[amount];
}

int main() {
    int n, amount;
    cin >> n >> amount;

    vector<int> coins(n);
    for (int& x : coins)
        cin >> x;

    cout << coinChange(coins, amount) << '\n';

    return 0;
}