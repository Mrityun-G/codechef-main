#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: Final Population
 * Logic: The final population is calculated as (Initial - Left + Immigrated).
 * Given the constraints (X, Y, Z <= 10), standard integer types are sufficient,
 * but long long is used as a best practice for competitive programming.
 */

int main() {
    // Optimize standard I/O operations for speed
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        long long x, y, z;
        if (cin >> x >> y >> z) {
            // Calculate final population: X - Y + Z
            long long final_population = x - y + z;
            cout << final_population << "\n";
        }
    }

    return 0;
}