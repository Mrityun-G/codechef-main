#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: CREDSCORE
 * Logic: Check if the given credit score X is greater than or equal to 750.
 * Time Complexity: O(1) per test case.
 * Space Complexity: O(1).
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    // The problem description implies a single integer input X.
    // Even though the template mentions handling multiple test cases,
    // the problem description states "The first and only line of input contains a single integer X".
    // We will read X directly.
    
    long long X;
    if (!(cin >> X)) return 0;

    if (X >= 750) {
        cout << "YES" << "\n";
    } else {
        cout << "NO" << "\n";
    }

    return 0;
}