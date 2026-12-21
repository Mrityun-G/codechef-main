#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: Height of Rationals
 * The height of a fraction a/b is defined as max(a, b).
 * Given constraints are 1 <= a, b <= 100.
 * Time Complexity: O(1) per test case.
 * Space Complexity: O(1).
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    long long a, b;
    // The problem description implies a single test case based on the input format,
    // but standard competitive programming practice handles input until EOF or 
    // based on specific structure. Given the problem description:
    if (cin >> a >> b) {
        cout << max(a, b) << "\n";
    }

    return 0;
}