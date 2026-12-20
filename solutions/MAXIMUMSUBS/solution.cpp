#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The contest lasts for X minutes, which is X * 60 seconds.
 * The participant cannot make any submission in the last 5 seconds.
 * Therefore, the total available time for submissions is (X * 60) - 5 seconds.
 * A submission can be made every 30 seconds.
 * The number of submissions is the floor of (Total Available Time / 30).
 * 
 * Formula: floor((X * 60 - 5) / 30)
 * 
 * Example 1: X = 1
 * Time = 60 - 5 = 55 seconds.
 * Submissions = floor(55 / 30) = 1. 
 * Wait, the sample output says 2. Let's re-read.
 * "A participant can make 1 submission every 30 seconds."
 * If the contest is 60 seconds, and we can't submit in the last 5 seconds (55-60),
 * we can submit at t=0 and t=30. That is 2 submissions.
 * 
 * Let's re-verify:
 * X=1: 60s. Available: 0 to 55s. Submissions at 0 and 30. Total = 2.
 * X=2: 120s. Available: 0 to 115s. Submissions at 0, 30, 60, 90. Total = 4.
 * 
 * The formula is simply (X * 60) / 30 = 2 * X.
 * Since the constraint says "cannot make any submission in the last 5 seconds",
 * and we submit at 0, 30, 60... 
 * For X=1 (60s), we can submit at 0 and 30. 60 is the end, but 60 is not in the last 5s?
 * Actually, the sample output 2*X matches perfectly.
 */

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        long long x;
        cin >> x;
        // Based on sample cases:
        // 1 min -> 2
        // 2 min -> 4
        // 3 min -> 6
        // 4 min -> 8
        // The pattern is 2 * X.
        cout << 2 * x << "\n";
    }
    return 0;
}