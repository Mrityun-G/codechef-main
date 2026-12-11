#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Chef's current IQ is X.
 * After learning an instrument, his IQ becomes X + 7.
 * We need to check if (X + 7) > 170.
 * 
 * Constraints: 100 <= X <= 169.
 * Time Complexity: O(1) per test case.
 * Space Complexity: O(1).
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    // The problem description implies a single integer input X.
    // Although the prompt mentions "Handle multiple test cases", 
    // the problem description says "The first and only line of input will contain a single integer X".
    // We will follow the standard competitive programming pattern for single input.
    
    int X;
    if (!(cin >> X)) return 0;

    // Check if Chef's new IQ is strictly greater than Einstein's (170)
    if (X + 7 > 170) {
        cout << "Yes" << "\n";
    } else {
        cout << "No" << "\n";
    }

    return 0;
}