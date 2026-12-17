#include <bits/stdc++.h>
using namespace std;


// finds all occurrences of a pattern in a text in linear time
//uses the Longest Proper Prefix which is also a Suffix (LPS) array to avoid unnecessary character comparisons
vector<int> prefixFunction(const string& s) {
    int n = s.size();
    vector<int> lps(n, 0);
    for (int i = 1; i < n; i++) {
        int j = lps[i - 1];
        while (j > 0 && s[i] != s[j])
            j = lps[j - 1];
        if (s[i] == s[j]) j++;
        lps[i] = j;
    }
    return lps;
}

vector<int> kmp(const string& text, const string& pattern) {
    vector<int> positions;
    if (pattern.empty()) return positions;
    vector<int> lps = prefixFunction(pattern);
    int n = text.size(), m = pattern.size();
    for (int i = 0, j = 0; i < n; i++) {
        while (j > 0 && text[i] != pattern[j])
            j = lps[j - 1];
        if (text[i] == pattern[j]) j++;
        if (j == m) {
            positions.push_back(i - m + 1);
            j = lps[j - 1];
        }
    }
    return positions;
}

int main() {
    string text, pattern;
    cin >> text >> pattern;

    vector<int> positions = kmp(text, pattern);

    for (int pos : positions)
        cout << pos << " ";

    cout << '\n';
    return 0;
}