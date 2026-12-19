#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * There are 4 friends. Each ticket costs X.
 * Total cost = 4 * X.
 * Condition: Total cost <= 1000.
 * 
 * Constraints:
 * T <= 100
 * X <= 1000
 * 4 * X will be at most 4000, which fits in a standard 32-bit integer.
 * Using long long is safe practice for competitive programming.
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        long long x;
        cin >> x;
        
        // Calculate total cost for 4 tickets
        long long total_cost = 4 * x;
        
        // Check if total cost is within the budget of 1000
        if (total_cost <= 1000) {
            cout << "YES" << "\n";
        } else {
            cout << "NO" << "\n";
        }
    }
    
    return 0;
}