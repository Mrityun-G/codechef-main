#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The problem asks us to determine if the measured AQI (X) is strictly less than 100.
 * If X < 100, output "YES".
 * Otherwise, output "NO".
 * 
 * Constraints: 1 <= X <= 150.
 * Time Complexity: O(1) per test case.
 * Space Complexity: O(1).
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    // The problem description implies a single input X, 
    // but standard competitive programming practice often involves 
    // reading until EOF or a specific number of test cases.
    // Given the problem format, we read X directly.
    int X;
    if (!(cin >> X)) return 0;

    if (X < 100) {
        cout << "YES" << "\n";
    } else {
        cout << "NO" << "\n";
    }

    return 0;
}