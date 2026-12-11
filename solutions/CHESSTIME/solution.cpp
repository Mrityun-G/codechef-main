#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Chef has N hours of free time.
 * Each game takes 20 minutes.
 * Since 1 hour = 60 minutes, the number of games in 1 hour is 60 / 20 = 3.
 * Therefore, in N hours, the total number of minutes is N * 60.
 * The number of games is (N * 60) / 20, which simplifies to N * 3.
 * 
 * Constraints:
 * 1 <= T <= 10
 * 1 <= N <= 10
 * The result will be at most 30, which fits comfortably in a standard integer.
 */

int main() {
    // Optimize standard I/O operations for speed
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        long long n;
        cin >> n;
        
        // Each hour provides 60 minutes.
        // Each game takes 20 minutes.
        // Games per hour = 60 / 20 = 3.
        // Total games = N * 3.
        long long result = n * 3;
        
        cout << result << "\n";
    }
    
    return 0;
}