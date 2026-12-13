#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Total questions = N
 * Correct answers = X
 * Incorrect answers = N - X
 * Marks for correct = 3
 * Penalty for incorrect = -1
 * Total Score = (X * 3) + ((N - X) * -1)
 *             = 3X - N + X
 *             = 4X - N
 * 
 * Condition to pass: Total Score >= P
 * Therefore, 4X - N >= P
 * 
 * Constraints:
 * T <= 1000, N <= 100
 * The calculation fits well within standard integer types.
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        int n, x, p;
        cin >> n >> x >> p;

        // Calculate total score based on the formula derived
        int score = (x * 3) - (n - x);

        // Check if score meets the passing criteria
        if (score >= p) {
            cout << "PASS" << "\n";
        } else {
            cout << "FAIL" << "\n";
        }
    }

    return 0;
}