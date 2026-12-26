#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We have G girls and B boys, where B > G.
 * Each team requires exactly 1 girl and 1 boy.
 * The maximum number of teams that can be formed is equal to the number of girls (G),
 * because each team consumes 1 girl.
 * 
 * The number of boys used in these teams will be G.
 * The number of boys remaining will be the total number of boys minus the number of boys used.
 * Remaining boys = B - G.
 * 
 * Constraints:
 * 1 <= T <= 100
 * 1 <= G < B <= 100
 * Since the values are small, standard 'int' is sufficient, but 'long long' is used 
 * for robustness as per instructions.
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        long long g, b;
        if (cin >> g >> b) {
            // The number of boys who cannot participate is B - G
            long long result = b - g;
            cout << result << "\n";
        }
    }

    return 0;
}