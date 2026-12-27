#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Chef wants to reach stair X using moves of size Y or 1.
 * To minimize the number of moves, we should use the largest possible move (Y)
 * as many times as possible.
 * 
 * Let 'q' be the number of times we use the move of size Y.
 * q = X / Y
 * The remaining distance is r = X % Y.
 * Since we can always use a move of size 1 to cover the remaining distance,
 * the total number of moves will be q + r.
 * 
 * Time Complexity: O(1) per test case.
 * Space Complexity: O(1).
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        int x, y;
        cin >> x >> y;

        // Number of moves of size Y
        int moves_y = x / y;
        // Remaining distance covered by moves of size 1
        int moves_one = x % y;

        // Total minimum moves
        int total_moves = moves_y + moves_one;

        cout << total_moves << "\n";
    }

    return 0;
}