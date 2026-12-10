#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The problem asks to classify temperature C as "HOT" if C > 20,
 * and "COLD" otherwise (C <= 20).
 * 
 * Constraints:
 * 1 <= T <= 50
 * 0 <= C <= 40
 * 
 * Time Complexity: O(T) - We process each test case in constant time.
 * Space Complexity: O(1) - No extra space proportional to input size is used.
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;

    while (t--) {
        int c;
        cin >> c;

        // Check condition: HOT if C > 20, else COLD
        if (c > 20) {
            cout << "HOT" << "\n";
        } else {
            cout << "COLD" << "\n";
        }
    }

    return 0;
}