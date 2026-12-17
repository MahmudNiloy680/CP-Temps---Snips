#include <bits/stdc++.h>
using namespace std;

using ll = long long;


// Given an n × m grid with nonnegative cell costs, find the minimum cost to travel from the top-left cell to the bottom-right cell, moving only right or down
ll minPathSum(vector<vector<ll>>& grid) {
    int n = grid.size();
    int m = grid[0].size();
    vector<ll> dp(m, 0);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (i == 0 && j == 0) {
                dp[j] = grid[i][j];
            }
            else if (i == 0) {
                dp[j] = dp[j - 1] + grid[i][j];
            }
            else if (j == 0) {
                dp[j] += grid[i][j];
            }
            else {
                dp[j] = min(dp[j], dp[j - 1]) + grid[i][j];
            }
        }
    }
    return dp[m - 1];
}

int main() {
    int n, m;
    cin >> n >> m;

    vector<vector<ll>> grid(n, vector<ll>(m));

    for (auto& row : grid)
        for (ll& x : row)
            cin >> x;

    cout << minPathSum(grid) << '\n';

    return 0;
}