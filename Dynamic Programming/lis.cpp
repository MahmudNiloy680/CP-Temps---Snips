#include <bits/stdc++.h>
using namespace std;

int lis(vector<int>& a) {
    vector<int> tail;
    for (int x : a) {
        auto it = lower_bound(tail.begin(), tail.end(), x);
        if (it == tail.end())
            tail.push_back(x);
        else *it = x;
    }
    return tail.size();
}

int main() {
    int n;
    cin >> n;

    vector<int> a(n);
    for (int& x : a)
        cin >> x;

    cout << lis(a) << '\n';

    return 0;
}