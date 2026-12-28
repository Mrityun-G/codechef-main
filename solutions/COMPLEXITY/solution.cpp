#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The problem asks us to compare two integers X and Y.
 * Algorithm A has more time complexity than B if X > Y.
 * We need to output "YES" if X > Y, and "NO" otherwise.
 * 
 * Constraints:
 * 1 <= T <= 100
 * 1 <= X, Y <= 100
 * The values fit within standard integer types.
 */

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        int x, y;
        cin >> x >> y;
        
        // Check if algorithm A has more comparisons than algorithm B
        if (x > y) {
            cout << "YES" << "\n";
        } else {
            cout << "NO" << "\n";
        }
    }
    
    return 0;
}