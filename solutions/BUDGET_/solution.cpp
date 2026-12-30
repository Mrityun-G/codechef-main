#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Akshat has X rupees.
 * Daily expenditure is Y rupees.
 * The month has 30 days.
 * Total expenditure for the month = 30 * Y.
 * Akshat has enough money if X >= 30 * Y.
 * 
 * Constraints:
 * 1 <= T <= 100
 * 1 <= X, Y <= 10^5
 * 30 * Y can be up to 3 * 10^6, which fits in a standard 32-bit integer.
 * Using long long is safe practice to prevent overflow in similar problems.
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        long long x, y;
        cin >> x >> y;
        
        // Calculate total required budget for 30 days
        long long total_required = 30 * y;
        
        // Check if available budget is sufficient
        if (x >= total_required) {
            cout << "YES" << "\n";
        } else {
            cout << "NO" << "\n";
        }
    }
    
    return 0;
}