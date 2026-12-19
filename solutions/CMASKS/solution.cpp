#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Disposable masks: Cost X per day, lasts 1 day.
 * For 100 days, total cost = X * 100.
 * Cloth masks: Cost Y per 10 days, lasts 10 days.
 * For 100 days, he needs 100/10 = 10 masks.
 * Total cost = Y * 10.
 * 
 * Comparison:
 * If (Y * 10) <= (X * 100), Chef chooses CLOTH.
 * Otherwise, Chef chooses DISPOSABLE.
 * Note: The problem states "In case there is a tie... choose the cloth masks".
 * So, if cost_cloth <= cost_disposable, print CLOTH.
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

        long long cost_disposable = x * 100;
        long long cost_cloth = y * 10;

        // If cloth cost is less than or equal to disposable, choose cloth
        if (cost_cloth <= cost_disposable) {
            cout << "CLOTH" << "\n";
        } else {
            cout << "DISPOSABLE" << "\n";
        }
    }

    return 0;
}