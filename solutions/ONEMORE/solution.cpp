#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The episode length is 24 minutes.
 * Chef needs to finish the episode "strictly before" the exam starts.
 * This means the time available X must be greater than 24.
 * If X > 24, output "YES".
 * If X <= 24, output "NO".
 * 
 * Constraints:
 * 1 <= T <= 100
 * 1 <= X <= 100
 * Time complexity: O(T)
 * Space complexity: O(1)
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        int x;
        cin >> x;
        
        // Check if the time available is strictly greater than the episode length
        if (x > 24) {
            cout << "YES" << "\n";
        } else {
            cout << "NO" << "\n";
        }
    }

    return 0;
}