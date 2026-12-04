#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: Chef And Operators
 * Approach: Compare two integers A and B and print the corresponding relational operator.
 * Constraints: A, B up to 10^9 + 1, so use 'long long' to be safe, though 'int' 
 * would technically fit in a 32-bit signed integer (up to 2*10^9).
 */

int main() {
    // Fast I/O for competitive programming
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;

    while (t--) {
        long long a, b;
        cin >> a >> b;

        if (a > b) {
            cout << ">" << "\n";
        } else if (a < b) {
            cout << "<" << "\n";
        } else {
            cout << "=" << "\n";
        }
    }

    return 0;
}