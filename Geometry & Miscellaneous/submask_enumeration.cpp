#include <bits/stdc++.h>
using namespace std;

// Enumerate non-empty submasks
void enumerateNonEmptySubmasks(int mask) {
    for (int sub = mask; sub; sub = (sub - 1) & mask) {
        cout << sub << " ";
    }
    cout << '\n';
}
// Enumerate all submasks, including zero
void enumerateAllSubmasks(int mask) {
    for (int sub = mask; ; sub = (sub - 1) & mask) {
        cout << sub << " ";
        if (sub == 0) break;
    }
    cout << '\n';
}
// Enumerate submasks of every mask with n bits
void enumerateEveryMask(int n) {
    for (int mask = 0; mask < (1 << n); mask++) {
        for (int sub = mask; ; sub = (sub - 1) & mask) {
            // Process submask
            cout << "(" << mask << ", " << sub << ") ";
            if (sub == 0) break;
        }
        cout << '\n';
    }
}

int main() {
    int mask = 13;

    enumerateNonEmptySubmasks(mask);
    enumerateAllSubmasks(mask);

    enumerateEveryMask(3);

    return 0;
}