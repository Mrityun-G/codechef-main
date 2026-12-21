#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We need to find the sum of the two largest distinct integers in an array.
 * Since the constraints on A_i are small (1 <= A_i <= 1000), we can use a 
 * boolean array or a set to keep track of unique elements, or simply sort 
 * the unique elements.
 * 
 * Approach:
 * 1. Read the array.
 * 2. Store unique elements in a container (like a set or by sorting and removing duplicates).
 * 3. Pick the two largest elements from the unique set.
 * 4. Sum them up.
 * 
 * Complexity:
 * Time: O(N log N) due to sorting, or O(N) if using a frequency array/set.
 * Given N <= 10^5 and sum of N <= 2*10^5, O(N log N) is well within the 1s limit.
 */

void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }

    // Sort the array to easily find the largest elements
    sort(a.begin(), a.end());

    // Remove duplicates to ensure we pick distinct integers
    // unique() moves duplicates to the end, erase() removes them
    auto last = unique(a.begin(), a.end());
    a.erase(last, a.end());

    // After removing duplicates, the two largest elements are at the end
    int sz = a.size();
    long long result = (long long)a[sz - 1] + a[sz - 2];
    
    cout << result << "\n";
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}