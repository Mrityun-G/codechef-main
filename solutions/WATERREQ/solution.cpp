#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The water cooler requires 2 liters of water for 1 hour.
 * For N hours, the water required is 2 * N liters.
 * 
 * Constraints:
 * T <= 1000, N <= 1000.
 * The result will be at most 2 * 1000 = 2000, which fits easily into a standard int.
 * Time complexity: O(T)
 * Space complexity: O(1)
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        long long n;
        cin >> n;
        
        // Calculate the required water
        long long result = n * 2;
        
        // Output the result
        cout << result << "\n";
    }
    
    return 0;
}