
#include <bits/stdc++.h>
using namespace std;

// Returns the index of x, or -1 if not found.
int binarySearch(const vector<int>& a, int x) {
    int l = 0, r = (int)a.size() - 1;
    while (l <= r) {
        int mid = l + (r - l) / 2;
        if (a[mid] == x) return mid;
        else if (a[mid] < x)
            l = mid + 1;
        else
            r = mid - 1;
    }
    return -1;
}

int main() {
    vector<int> a = {2, 4, 6, 8, 10, 12};
    int x = 8;

    cout << binarySearch(a, x) << '\n';
    return 0;
}
