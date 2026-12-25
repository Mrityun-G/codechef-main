#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Alice wants temperature T >= A.
 * Charlie wants temperature T >= C.
 * Bob wants temperature T <= B.
 * 
 * Combining these, we need a temperature T such that:
 * T >= max(A, C) AND T <= B.
 * 
 * Such a temperature exists if and only if max(A, C) <= B.
 * 
 * Time Complexity: O(1) per test case.
 * Space Complexity: O(1).
 */

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        int a, b, c;
        cin >> a >> b >> c;
        
        // The condition for a valid temperature to exist is max(A, C) <= B
        if (max(a, c) <= b) {
            cout << "Yes" << "\n";
        } else {
            cout << "No" << "\n";
        }
    }
    
    return 0;
}