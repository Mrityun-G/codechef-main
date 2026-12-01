#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: FSQRT - Finding Square Roots
 * The task is to find the integer square root (floor(sqrt(N))) of a given integer N.
 * Given the constraints and the nature of the problem, using the built-in 
 * sqrt() function from <cmath> is efficient and correct.
 */

int main() {
    // Optimize standard I/O operations for competitive programming
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;

    while (t--) {
        long long n;
        if (cin >> n) {
            // sqrt() returns a double, casting to int/long long 
            // effectively performs the floor operation for positive integers.
            long long result = static_cast<long long>(sqrt(n));
            cout << result << "\n";
        }
    }

    return 0;
}