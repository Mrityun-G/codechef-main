#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Each friend needs X slices.
 * Total friends = N.
 * Total slices required = N * X.
 * Each pizza has 4 slices.
 * We need to find the minimum number of pizzas (P) such that P * 4 >= N * X.
 * This is equivalent to P = ceil((N * X) / 4.0).
 * Using integer arithmetic, ceil(a / b) = (a + b - 1) / b.
 */

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        long long n, x;
        cin >> n >> x;

        long long total_slices_needed = n * x;
        
        // Calculate ceiling of (total_slices_needed / 4)
        // Formula: (numerator + denominator - 1) / denominator
        long long pizzas_needed = (total_slices_needed + 3) / 4;

        cout << pizzas_needed << "\n";
    }

    return 0;
}