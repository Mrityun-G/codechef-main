#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * A triangle is scalene if all three sides are distinct.
 * Given sides A, B, and C, the condition for being scalene is:
 * A != B AND B != C AND A != C.
 * 
 * Constraints:
 * 1 <= T <= 100
 * 1 <= A <= B <= C <= 10
 * Since the constraints are very small, standard integer types are sufficient.
 */

void solve() {
    int A, B, C;
    if (!(cin >> A >> B >> C)) return;

    // A triangle is scalene if all three sides are distinct.
    // Given the constraint A <= B <= C, we only need to check if A != B and B != C.
    // If A != B and B != C, then A must also be != C.
    if (A != B && B != C) {
        cout << "YES" << "\n";
    } else {
        cout << "NO" << "\n";
    }
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        solve();
    }
    return 0;
}