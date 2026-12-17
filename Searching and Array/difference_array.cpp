
#include <bits/stdc++.h>
using namespace std;

vector<long long> buildDifferenceArray(const vector<int>& a) {
    int n = a.size();
    vector<long long> diff(n + 1, 0);
    diff[0] = a[0];
    for (int i = 1; i < n; i++)
        diff[i] = a[i] - a[i - 1];
    return diff;
}
// Add val to every element in [l, r].
void rangeUpdate(vector<long long>& diff, int l, int r, long long val) {
    diff[l] += val;
    diff[r + 1] -= val;
}
// Reconstruct the updated array.
vector<long long> getArray(const vector<long long>& diff) {
    int n = diff.size() - 1;
    vector<long long> a(n);
    a[0] = diff[0];
    for (int i = 1; i < n; i++)
        a[i] = a[i - 1] + diff[i];
    return a;
}

int main() {
    vector<int> a = {2, 4, 6, 8, 10};

    auto diff = buildDifferenceArray(a);

    rangeUpdate(diff, 1, 3, 5);
    rangeUpdate(diff, 2, 4, 2);

    auto result = getArray(diff);

    for (auto x : result)
        cout << x << " ";

    cout << '\n';
    return 0;
}
