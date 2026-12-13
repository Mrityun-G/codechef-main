#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: The Three Topics
 * The problem asks us to check if a given integer X is equal to any of the three 
 * prepared topics A, B, or C.
 * 
 * Time Complexity: O(1) per test case.
 * Space Complexity: O(1).
 */

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int A, B, C, X;
    
    // Read the four integers from standard input
    if (cin >> A >> B >> C >> X) {
        // Check if X matches any of the prepared topics
        if (X == A || X == B || X == C) {
            cout << "Yes" << "\n";
        } else {
            cout << "No" << "\n";
        }
    }

    return 0;
}