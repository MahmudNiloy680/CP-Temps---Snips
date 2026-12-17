#include <bits/stdc++.h>
using namespace std;

int lcs(const string& a, const string& b) {
    int n = a.size(), m = b.size();
    vector<int> dp(m + 1, 0);
    for (int i = 1; i <= n; i++) {
        int diagonal = 0;
        for (int j = 1; j <= m; j++) {
            int temp = dp[j];
            if (a[i - 1] == b[j - 1])
                dp[j] = diagonal + 1;
            else
                dp[j] = max(dp[j], dp[j - 1]);
            diagonal = temp;
        }
    }
    return dp[m];
}

int main() {
    string a, b;
    cin >> a >> b;

    cout << lcs(a, b) << '\n';

    return 0;
}