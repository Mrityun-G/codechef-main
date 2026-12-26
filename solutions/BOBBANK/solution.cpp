#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Initial balance = W
 * Monthly deposit = X
 * Monthly deduction = Y
 * Net change per month = (X - Y)
 * After Z months, the total change is Z * (X - Y)
 * Final balance = W + Z * (X - Y)
 * 
 * Constraints:
 * W, X, Y, Z are up to 10^4.
 * The result can be negative.
 * Using long long to prevent any potential overflow, though int is sufficient here 
 * as the max value is 10^4 + 10^4 * 10^4 = 10^8 + 10^4, which fits in a 32-bit int.
 */

int main() {
    // Fast I/O for competitive programming
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        long long w, x, y, z;
        cin >> w >> x >> y >> z;
        
        // Calculate final balance
        // Final = W + (X - Y) * Z
        long long final_balance = w + (x - y) * z;
        
        cout << final_balance << "\n";
    }
    
    return 0;
}