#include <bits/stdc++.h>
using namespace std;


// calculates the length of the longest substring starting at each position that matches a prefix of the string
vector<int> zFunction(const string& s) {
    int n = s.size();
    vector<int> z(n, 0);
    int l = 0, r = 0;
    for (int i = 1; i < n; i++) {
        if (i <= r)
            z[i] = min(r - i + 1, z[i - l]);
        while (i + z[i] < n && s[z[i]] == s[i + z[i]])
            z[i]++;
        if (i + z[i] - 1 > r) {
            l = i;
            r = i + z[i] - 1;
        }
    }
    return z;
}
vector<int> zSearch(const string& text, const string& pattern) {
    vector<int> positions;
    if (pattern.empty()) return positions;
    string s = pattern + "$" + text;
    vector<int> z = zFunction(s);
    int m = pattern.size();
    for (int i = m + 1; i < (int)s.size(); i++) {
        if (z[i] >= m)
            positions.push_back(i - m - 1);
    }
    return positions;
}

int main() {
    string text, pattern;
    cin >> text >> pattern;

    vector<int> positions = zSearch(text, pattern);

    for (int pos : positions)
        cout << pos << " ";

    cout << '\n';
    return 0;
}