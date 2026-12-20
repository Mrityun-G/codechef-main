#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: TVDISC
 * The problem asks us to compare the final prices of two TVs after applying their respective discounts.
 * Price of first TV after discount = A - C
 * Price of second TV after discount = B - D
 * We need to compare these two values and output "First", "Second", or "Any".
 * 
 * Constraints:
 * 1 <= T <= 5000
 * 1 <= A, B <= 100
 * 0 <= C <= A
 * 0 <= D <= B
 * 
 * Since the values are small, standard integer types are sufficient.
 */

void solve() {
    int A, B, C, D;
    if (!(cin >> A >> B >> C >> D)) return;
    
    int price1 = A - C;
    int price2 = B - D;
    
    if (price1 < price2) {
        cout << "First" << "\n";
    } else if (price2 < price1) {
        cout << "Second" << "\n";
    } else {
        cout << "Any" << "\n";
    }
}

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        solve();
    }
    
    return 0;
}