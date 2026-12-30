#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: TRAVELFAST
 * Logic:
 * Compare X (Bike time) and Y (Car time).
 * If X < Y, Bike is faster.
 * If Y < X, Car is faster.
 * If X == Y, they take the same time.
 * Time Complexity: O(T) where T is the number of test cases.
 * Space Complexity: O(1) as we only use a few variables.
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
        
        if (x < y) {
            cout << "BIKE" << "\n";
        } else if (y < x) {
            cout << "CAR" << "\n";
        } else {
            cout << "SAME" << "\n";
        }
    }
    
    return 0;
}