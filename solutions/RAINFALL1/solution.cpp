#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The problem asks us to categorize rainfall X based on:
 * - LIGHT: X < 3
 * - MODERATE: 3 <= X < 7
 * - HEAVY: X >= 7
 * 
 * Constraints:
 * 1 <= T <= 20
 * 1 <= X <= 20
 * 
 * Time Complexity: O(T) - We process each test case in constant time.
 * Space Complexity: O(1) - We use a constant amount of extra space.
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        int x;
        cin >> x;
        
        if (x < 3) {
            cout << "LIGHT" << "\n";
        } else if (x >= 3 && x < 7) {
            cout << "MODERATE" << "\n";
        } else {
            // This covers x >= 7
            cout << "HEAVY" << "\n";
        }
    }
    
    return 0;
}