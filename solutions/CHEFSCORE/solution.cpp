#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Chef has N problems, each worth X marks.
 * Chef can score either 0 or X on each problem.
 * If Chef solves k problems correctly (where 0 <= k <= N), the total score is k * X.
 * We need to check if there exists an integer k such that 0 <= k <= N and k * X == Y.
 * This is equivalent to checking two conditions:
 * 1. Y must be divisible by X (i.e., Y % X == 0).
 * 2. The number of problems solved (Y / X) must not exceed the total problems N (i.e., Y / X <= N).
 * 
 * Special case: If Y == 0, it is always possible (by solving 0 problems), 
 * regardless of N and X (since 0 <= N is always true).
 */

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        int n, x, y;
        cin >> n >> x >> y;

        // If Y is 0, Chef can always achieve this by solving 0 problems.
        if (y == 0) {
            cout << "YES" << "\n";
        } 
        // If Y > 0, check if Y is a multiple of X and if the number of problems 
        // required (y/x) is within the total available problems (n).
        else if (y % x == 0 && (y / x) <= n) {
            cout << "YES" << "\n";
        } 
        else {
            cout << "NO" << "\n";
        }
    }

    return 0;
}