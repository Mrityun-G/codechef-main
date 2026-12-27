#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * A monopoly exists if any company's profit is strictly greater than the sum of the other three.
 * Let the profits be P, Q, R, S.
 * Total profit T = P + Q + R + S.
 * A company with profit X has a monopoly if X > (T - X), which simplifies to 2*X > T.
 * We check this condition for each of the four companies.
 */

void solve() {
    long long p, q, r, s;
    if (!(cin >> p >> q >> r >> s)) return;
    
    long long total = p + q + r + s;
    
    // Check if any company has a monopoly
    // Condition: profit > (total - profit) => 2 * profit > total
    if ((2 * p > total) || (2 * q > total) || (2 * r > total) || (2 * s > total)) {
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