#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * A week consists of 7 days.
 * Given X rainy days and Y cloudy days, the number of clear days is 7 - (X + Y).
 * Constraints: 0 <= X, Y <= 7 and 0 <= X + Y <= 7.
 * Time Complexity: O(1)
 * Space Complexity: O(1)
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int x, y;
    // The problem description implies a single test case per run based on the input format,
    // but standard competitive programming practice is to handle input as specified.
    // Reading X and Y.
    if (cin >> x >> y) {
        int clear_days = 7 - (x + y);
        cout << clear_days << "\n";
    }

    return 0;
}