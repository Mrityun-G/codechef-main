#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: The Lead Game
 * Approach:
 * 1. Maintain cumulative scores for Player 1 and Player 2.
 * 2. In each round, update the cumulative scores.
 * 3. Calculate the current lead (absolute difference between cumulative scores).
 * 4. Keep track of the maximum lead encountered so far and who held it.
 * 5. Time Complexity: O(N), where N is the number of rounds.
 * 6. Space Complexity: O(1), as we only store cumulative sums and max lead variables.
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    if (!(cin >> n)) return 0;

    long long cumulative_p1 = 0;
    long long cumulative_p2 = 0;
    long long max_lead = 0;
    int winner = 0;

    for (int i = 0; i < n; ++i) {
        int s, t;
        cin >> s >> t;

        cumulative_p1 += s;
        cumulative_p2 += t;

        long long current_lead = 0;
        int current_leader = 0;

        if (cumulative_p1 > cumulative_p2) {
            current_lead = cumulative_p1 - cumulative_p2;
            current_leader = 1;
        } else {
            current_lead = cumulative_p2 - cumulative_p1;
            current_leader = 2;
        }

        if (current_lead > max_lead) {
            max_lead = current_lead;
            winner = current_leader;
        }
    }

    cout << winner << " " << max_lead << "\n";

    return 0;
}