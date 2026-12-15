#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We are given X seats and Y students.
 * If Y > X, we need to add (Y - X) seats to accommodate all students.
 * If Y <= X, we already have enough seats, so we need to add 0 seats.
 * This can be expressed as max(0, Y - X).
 * 
 * Constraints:
 * 1 <= T <= 100
 * 1 <= X, Y <= 10^5
 * Since X and Y fit in a standard 32-bit integer, 'int' is sufficient,
 * but 'long long' is used for safety as per instructions.
 */

int main() {
    // Fast I/O for competitive programming
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        long long x, y;
        cin >> x >> y;
        
        if (y > x) {
            cout << (y - x) << "\n";
        } else {
            cout << 0 << "\n";
        }
    }
    
    return 0;
}