#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: Chef and Donation
 * The problem asks for the difference between Chefina's income (Y) and Chef's income (X).
 * Given constraints: 1 <= X < Y <= 10.
 * The difference is simply Y - X.
 * Time Complexity: O(T) where T is the number of test cases.
 * Space Complexity: O(1).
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
        
        // The amount to donate is the difference between their incomes
        long long donation = y - x;
        
        cout << donation << "\n";
    }
    
    return 0;
}