#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The original price of the toy is 100 rupees.
 * A discount of x percent means a reduction of (x/100) * 100 = x rupees.
 * The final price Alice needs to pay is 100 - x.
 * 
 * Constraints:
 * 0 <= x < 100
 * T <= 100
 * Since the output will always be between 1 and 100, standard integer types are sufficient.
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
        
        // The price to pay is 100 - x
        int final_price = 100 - x;
        
        cout << final_price << "\n";
    }

    return 0;
}