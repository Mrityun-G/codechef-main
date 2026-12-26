#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: Recent contest problems
 * Approach: Iterate through the list of contest codes and maintain two counters.
 * Time Complexity: O(N) per test case, where N is the number of problems.
 * Space Complexity: O(1) auxiliary space (excluding input storage).
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        int n;
        cin >> n;
        
        int count_start38 = 0;
        int count_ltime108 = 0;
        
        for (int i = 0; i < n; ++i) {
            string code;
            cin >> code;
            
            if (code == "START38") {
                count_start38++;
            } else if (code == "LTIME108") {
                count_ltime108++;
            }
        }
        
        cout << count_start38 << " " << count_ltime108 << "\n";
    }
    
    return 0;
}