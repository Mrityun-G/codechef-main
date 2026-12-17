#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The score can change from A:B to C:D if and only if:
 * 1. The number of goals for team 1 does not decrease (C >= A).
 * 2. The number of goals for team 2 does not decrease (D >= B).
 * 
 * Since goals can only be added to the current score, the condition 
 * C >= A and D >= B is both necessary and sufficient.
 */

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        int a, b, c, d;
        cin >> a >> b >> c >> d;
        
        // Check if the final score is reachable from the initial score
        if (c >= a && d >= b) {
            cout << "POSSIBLE" << "\n";
        } else {
            cout << "IMPOSSIBLE" << "\n";
        }
    }
    
    return 0;
}