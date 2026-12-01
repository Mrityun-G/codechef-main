#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The problem asks for the minimum number of button presses to change volume from X to Y.
 * Each press changes the volume by exactly 1.
 * Therefore, the minimum number of presses is simply the absolute difference between X and Y.
 * |X - Y| represents the distance between the two values on the number line.
 * 
 * Complexity:
 * Time Complexity: O(T), where T is the number of test cases.
 * Space Complexity: O(1), as we only use a few variables.
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        long long x, y;
        cin >> x >> y;
        
        // The minimum number of presses is the absolute difference
        long long result = abs(x - y);
        
        cout << result << "\n";
    }
    
    return 0;
}