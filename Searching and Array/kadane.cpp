
#include <bits/stdc++.h>
using namespace std;


// finds the maximum sum of a contiguous subarray in linear time
long long kadane(const vector<int>& a) {
    long long currentSum = a[0];
    long long maxSum = a[0];
    for (int i = 1; i < (int)a.size(); i++) {
        currentSum = max((long long)a[i], currentSum + a[i]);
        maxSum = max(maxSum, currentSum);
    }
    return maxSum;
}

int main() {
    vector<int> a = {-2, 1, -3, 4, -1, 2, 1, -5, 4};

    cout << kadane(a) << '\n';
    return 0;
}
