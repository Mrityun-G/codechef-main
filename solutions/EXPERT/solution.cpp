#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We are given X problems submitted and Y problems approved.
 * Munchy is an expert if (Y / X) * 100 >= 50.
 * This is equivalent to Y / X >= 0.5.
 * To avoid floating point precision issues, we can multiply both sides by 2X:
 * 2 * Y >= X.
 * 
 * Constraints:
 * 1 <= T <= 1000
 * 1 <= Y <= X <= 10^6
 * Since X and Y fit within standard 32-bit integers, 2*Y will also fit 
 * within a 32-bit integer (max 2*10^6), but using long long is safe practice.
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
        
        // Check if at least 50% of problems are approved
        // 2 * Y >= X is equivalent to Y/X >= 0.5
        if (2 * y >= x) {
            cout << "YES" << "\n";
        } else {
            cout << "NO" << "\n";
        }
    }
    
    return 0;
}