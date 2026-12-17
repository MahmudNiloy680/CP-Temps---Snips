#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ull = unsigned long long;

// set = 1 (ON)
// Check whether the k-th bit is set (0-based)
bool isSet(ull n, int k) {
    return (n >> k) & 1ULL;
}
// Set the k-th bit
ull setBit(ull n, int k) {
    return n | (1ULL << k);
}
// Clear the k-th bit
ull clearBit(ull n, int k) {
    return n & ~(1ULL << k);
}
// Toggle the k-th bit
ull toggleBit(ull n, int k) {
    return n ^ (1ULL << k);
}
// Check whether n is a power of two
bool isPowerOfTwo(ull n) {
    return n && !(n & (n - 1));
}
// Remove the lowest set bit
ull removeLowestSetBit(ull n) {
    return n & (n - 1);
}
// Get the lowest set bit
ull lowestSetBit(ull n) {
    return n & -n;
}
// Count set bits
int countSetBits(ull n) {
    return __builtin_popcountll(n);
}

int main() {
    ull n = 13;

    cout << isSet(n, 2) << '\n';              // 1
    cout << setBit(n, 1) << '\n';             // 15
    cout << clearBit(n, 2) << '\n';           // 9
    cout << toggleBit(n, 0) << '\n';          // 12
    cout << isPowerOfTwo(16) << '\n';         // 1
    cout << countSetBits(n) << '\n';          // 3

    return 0;
}