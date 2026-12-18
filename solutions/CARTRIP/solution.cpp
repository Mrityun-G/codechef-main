#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The cost is 10 per km, with a minimum charge for 300 km.
 * If X < 300, the cost is 300 * 10 = 3000.
 * If X >= 300, the cost is X * 10.
 * This can be simplified to max(X, 300) * 10.
 * 
 * Constraints:
 * 1 <= T <= 100
 * 1 <= X <= 1000
 * The maximum possible cost is 1000 * 10 = 10000, which fits in a standard int.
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
        
        // Calculate cost based on the rule: at least 300 km
        long long distance_to_charge = max(x, 300LL);
        long long cost = distance_to_charge * 10;
        
        cout << cost << "\n";
    }
    
    return 0;
}